/*
 * Copyright (C) 2005-2026 Centre National d'Etudes Spatiales (CNES)
 *
 * This file is part of Orfeo Toolbox
 *
 *     https://www.orfeo-toolbox.org/
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     https://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */


#include "otbWrapperChoiceParameter.h"
#include "otbWrapperListViewParameter.h"
#include "otbWrapperDirectoryParameter.h"
#include "otbWrapperInputFilenameParameter.h"
#include "otbWrapperInputFilenameListParameter.h"
#include "otbWrapperOutputFilenameParameter.h"
#include "otbWrapperInputVectorDataParameter.h"
#include "otbWrapperInputVectorDataListParameter.h"
#include "otbWrapperOutputVectorDataParameter.h"
#include "otbWrapperNumericalParameter.h"
#include "otbWrapperStringListParameter.h"
#include "otbWrapperInputImageListParameter.h"
#include "otbWrapperInputXML.h"
#include "otbWrapperOutputXML.h"
#include "otbWrapperProxyParameter.h"
#include "otbWrapperParameterKey.h"
#include "otbWrapperBoolParameter.h"
#include "otbWrapperFieldParameter.h"
#include "otbWrapperBandParameter.h"

#include "otbWrapperAddProcessToWatchEvent.h"
#include "otbExtendedFilenameToWriterOptions.h"

#include "otbCast.h"
#include "otbMacro.h"
#include "otbWrapperTypes.h"
#include <exception>
#include "itkMacro.h"
#include <stack>
#include <set>
#include <unordered_set>

namespace otb
{

ApplicationException::ApplicationException(const char* file, unsigned int line, const char* message, const char* loc)
  : ExceptionObject(file, line, message, loc)
{
}

/** Constructor. */
ApplicationException::ApplicationException(const std::string& file, unsigned int line, const char* message, const char* loc)
  : ExceptionObject(file, line, message, loc)
{
}

ApplicationException::ApplicationException(const std::string& file, unsigned int line, const std::string& message, const std::string& loc)
  : ExceptionObject(file, line, message, loc)
{
}

namespace Wrapper
{


template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt8VectorImageType* Application::GetParameterImage<UInt8VectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE Int16VectorImageType* Application::GetParameterImage<Int16VectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt16VectorImageType* Application::GetParameterImage<UInt16VectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE Int32VectorImageType* Application::GetParameterImage<Int32VectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt32VectorImageType* Application::GetParameterImage<UInt32VectorImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE FloatVectorImageType* Application::GetParameterImage<FloatVectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE DoubleVectorImageType* Application::GetParameterImage<DoubleVectorImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexInt16VectorImageType*
                                                       Application::GetParameterImage<ComplexInt16VectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexInt32VectorImageType*
                                                       Application::GetParameterImage<ComplexInt32VectorImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexFloatVectorImageType*
                                                       Application::GetParameterImage<ComplexFloatVectorImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexDoubleVectorImageType*
                                                       Application::GetParameterImage<ComplexDoubleVectorImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt8RGBImageType* Application::GetParameterImage<UInt8RGBImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt8RGBAImageType* Application::GetParameterImage<UInt8RGBAImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt8ImageType* Application::GetParameterImage<UInt8ImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE Int16ImageType* Application::GetParameterImage<Int16ImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt16ImageType* Application::GetParameterImage<UInt16ImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE Int32ImageType* Application::GetParameterImage<Int32ImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE UInt32ImageType* Application::GetParameterImage<UInt32ImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE FloatImageType* Application::GetParameterImage<FloatImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE DoubleImageType* Application::GetParameterImage<DoubleImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexInt16ImageType* Application::GetParameterImage<ComplexInt16ImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexInt32ImageType* Application::GetParameterImage<ComplexInt32ImageType>(std::string const&);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexFloatImageType* Application::GetParameterImage<ComplexFloatImageType>(std::string const&);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE ComplexDoubleImageType* Application::GetParameterImage<ComplexDoubleImageType>(std::string const&);

//

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt8VectorImageType>(std::string const&,
                                                                                                                       UInt8VectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<Int16VectorImageType>(std::string const&,
                                                                                                                       Int16VectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt16VectorImageType>(std::string const&,
                                                                                                                        UInt16VectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<Int32VectorImageType>(std::string const&,
                                                                                                                       Int32VectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt32VectorImageType>(std::string const&,
                                                                                                                        UInt32VectorImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<FloatVectorImageType>(std::string const&,
                                                                                                                       FloatVectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<DoubleVectorImageType>(std::string const&,
                                                                                                                        DoubleVectorImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexInt16VectorImageType>(std::string const&,
                                                                                                                              ComplexInt16VectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexInt32VectorImageType>(std::string const&,
                                                                                                                              ComplexInt32VectorImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexFloatVectorImageType>(std::string const&,
                                                                                                                              ComplexFloatVectorImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexDoubleVectorImageType>(std::string const&,
                                                                                                                               ComplexDoubleVectorImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt8RGBImageType>(std::string const&, UInt8RGBImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt8RGBAImageType>(std::string const&, UInt8RGBAImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt8ImageType>(std::string const&, UInt8ImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<Int16ImageType>(std::string const&, Int16ImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt16ImageType>(std::string const&, UInt16ImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<Int32ImageType>(std::string const&, Int32ImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<UInt32ImageType>(std::string const&, UInt32ImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<FloatImageType>(std::string const&, FloatImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<DoubleImageType>(std::string const&, DoubleImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexInt16ImageType>(std::string const&,
                                                                                                                        ComplexInt16ImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexInt32ImageType>(std::string const&,
                                                                                                                        ComplexInt32ImageType*);

template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexFloatImageType>(std::string const&,
                                                                                                                        ComplexFloatImageType*);
template OTBApplicationEngine_EXPORT_EXPLICIT_TEMPLATE void Application::SetParameterOutputImage<ComplexDoubleImageType>(std::string const&,
                                                                                                                         ComplexDoubleImageType*);


void Application::SetName(const std::string& name)
{
  m_Name = name;
  GetDocExample()->SetApplicationName(name);
  this->Modified();
  m_Logger->SetName(name);
}

const char* Application::GetName() const
{
  return m_Name.c_str();
}

void Application::SetDescription(const std::string& description)
{
  m_Description = description;
  this->Modified();
}

const char* Application::GetDescription() const
{
  return m_Description.c_str();
}

void Application::SetDocLongDescription(const std::string& value)
{
  m_DocLongDescription = value;
  this->Modified();
}

const char* Application::GetDocLongDescription() const
{
  return m_DocLongDescription.c_str();
}

void Application::SetDocAuthors(const std::string& value)
{
  m_DocAuthors = value;
  this->Modified();
}

const char* Application::GetDocAuthors() const
{
  return m_DocAuthors.c_str();
}

void Application::SetDocLimitations(const std::string& value)
{
  m_DocLimitations = value;
  this->Modified();
}

const char* Application::GetDocLimitations() const
{
  return m_DocLimitations.c_str();
}

void Application::SetDocSeeAlso(const std::string& value)
{
  m_DocSeeAlso = value;
  this->Modified();
}

const char* Application::GetDocSeeAlso() const
{
  return m_DocSeeAlso.c_str();
}

void Application::SetDocTags(std::vector<std::string> value)
{
  m_DocTags = value;
  this->Modified();
}

std::vector<std::string> Application::GetDocTags() const
{
  return m_DocTags;
}

void Application::AddDocTag(const std::string& tag)
{
  const auto wh = std::find(begin(m_DocTags), end(m_DocTags), tag);
  if (wh == end(m_DocTags))
  {
    m_DocTags.push_back(tag);
    this->Modified();
  }
}

bool Application::IsDeprecated()
{
  return std::find(m_DocTags.begin(), m_DocTags.end(), Tags::Deprecated) != m_DocTags.end();
}

DocExampleStructure::Pointer Application::GetDocExample()
{
  if (!IsInitialized())
  {
    Init();
  }

  return m_DocExample;
}

unsigned int Application::GetNumberOfExamples()
{
  return GetDocExample()->GetNbOfExamples();
}

std::string Application::GetExampleComment(unsigned int id)
{
  return GetDocExample()->GetExampleComment(id);
}

unsigned int Application::GetExampleNumberOfParameters(unsigned int id)
{
  return GetDocExample()->GetNumberOfParameters(id);
}

std::string Application::GetExampleParameterKey(unsigned int exId, unsigned int paramId)
{
  return GetDocExample()->GetParameterKey(paramId, exId);
}

std::string Application::GetExampleParameterValue(unsigned int exId, unsigned int paramId)
{
  return GetDocExample()->GetParameterValue(paramId, exId);
}

void Application::SetDocExampleParameterValue(const std::string key, const std::string value, unsigned int exId)
{
  GetDocExample()->AddParameter(key, value, exId);
  this->Modified();
}

void Application::SetExampleComment(const std::string& comm, unsigned int i)
{
  GetDocExample()->SetExampleComment(comm, i);
  this->Modified();
}

unsigned int Application::AddExample(const std::string& comm)
{
  unsigned int id = GetDocExample()->AddExample(comm);
  this->Modified();
  return id;
}

std::string Application::GetCLExample()
{
  return GetDocExample()->GenerateCLExample();
}

std::string Application::GetHtmlExample()
{
  return GetDocExample()->GenerateHtmlExample();
}

void Application::SetDocLink(const std::string& link)
{
  if (m_Doclink.compare(link) != 0)
  {
    m_Doclink = link;
    this->Modified();
  }
}

const std::string& Application::GetDocLink() const
{
  return m_Doclink;
}

void Application::SetOfficialDocLink()
{
  const std::string link = std::string("https://www.orfeo-toolbox.org/CookBook/Applications/app_") + this->GetName() + ".html";
  this->SetDocLink(link);
}

Application::Application()
  : m_Name(""),
    m_Description(""),
    m_Logger(otb::Logger::New()),
    m_ProgressSourceDescription(""),
    m_DocLongDescription(""),
    m_DocAuthors(""),
    m_DocLimitations(""),
    m_DocSeeAlso(""),
    m_DocTags(),
    m_Doclink(""),
    m_IsInPrivateDo(false),
    m_ExecuteDone(false),
    m_MultiWriting(false)
{
  // Don't call Init from the constructor, since it calls a virtual method !
  m_Logger->SetName("Application.logger");
}

otb::Logger* Application::GetLogger() const
{
  return m_Logger;
}

void Application::SetLogger(otb::Logger* logger)
{
  if (m_Logger != logger)
  {
    m_Logger = logger;
  }
  this->Modified();
}

std::vector<std::string> Application::GetParametersKeys(bool recursive)
{
  return GetParameterList()->GetParametersKeys(recursive);
}

bool Application::IsInitialized() const
{
  return m_ParameterList.IsNotNull() && m_DocExample.IsNotNull();
}

ParameterGroup* Application::GetParameterList()
{
  if (!IsInitialized())
  {
    Init();
  }

  return m_ParameterList;
}

Parameter* Application::GetParameterByKey(std::string const& name, bool follow)
{
  return GetParameterList()->GetParameterByKey(name, follow);
}

void Application::SetParameterInt(std::string const& key, int value, bool hasUserValueFlag)
{
  GetParameterByKey(key)->FromInt(value);
  this->SetParameterUserValue(key, hasUserValueFlag);
}

void Application::SetParameterFloat(std::string const& key, float value, bool hasUserValueFlag)
{
  GetParameterByKey(key)->FromFloat(value);
  this->SetParameterUserValue(key, hasUserValueFlag);
}

void Application::SetParameterDouble(std::string const& key, double value, bool hasUserValueFlag)
{
  GetParameterByKey(key)->FromDouble(value);
  this->SetParameterUserValue(key, hasUserValueFlag);
}

void Application::SetParameterString(std::string const& parameter, std::string value, bool hasUserValueFlag)
{
  GetParameterByKey(parameter)->FromString(value);
  this->SetParameterUserValue(parameter, hasUserValueFlag);
}

void Application::SetParameterStringList(std::string const& key, std::vector<std::string> values, bool hasUserValueFlag)
{
  GetParameterByKey(key)->FromStringList(values);
  this->SetParameterUserValue(key, hasUserValueFlag);
}

void Application::SetParameterUserValue(std::string const& paramKey, bool value)
{
  /** UserValue is set/unset parameter must be active.
  Can't set the m_Active flg in Parameter::SetUserValue() instead of
  using Application::EnableParameter();
  **/
  EnableParameter(paramKey);
  if (m_IsInPrivateDo)
  {
    GetParameterByKey(paramKey)->SetUserValue(false);
  }
  else
  {
    GetParameterByKey(paramKey)->SetUserValue(value);
  }
}

const Parameter* Application::GetParameterByKey(std::string const& name, bool follow) const
{
  // GetParameterList is non const...
  Application* _this = const_cast<Application*>(this);
  return _this->GetParameterByKey(name, follow);
}

void Application::Init()
{
  m_DocExample    = DocExampleStructure::New();
  m_ParameterList = ParameterGroup::New(Parameter::Info{});
  m_IsInPrivateDo = true;
  this->DoInit();
  m_IsInPrivateDo = false;
}

template <typename T>
T* downcast_check(Parameter* param)
{
  T* down = dynamic_cast<T*>(param);
  if (down == nullptr)
  {
    param->TypeError(ParameterTypeToString(T::Type));
  }
  return down;
}

template <typename T>
const T* const_downcast_check(const Parameter* param)
{
  const T* down = dynamic_cast<const T*>(param);
  if (down == nullptr)
  {
    param->TypeError(ParameterTypeToString(T::Type));
  }
  return down;
}

void Application::LoadParametersFromXML(const std::string& filename)
{
  otb::Wrapper::XML::Read(filename, this);
}

void Application::SaveParametersToXML(const std::string& filename)
{
  otb::Wrapper::XML::Write(filename, this);
}

void Application::UpdateParameters()
{
  m_IsInPrivateDo = true;
  this->DoUpdateParameters();
  m_IsInPrivateDo = false;
  // reset the flag m_ExecuteDone
  m_ExecuteDone = false;
}

void Application::AfterExecuteAndWriteOutputs()
{
}

void Application::RegisterPipeline()
{
  std::stack<itk::DataObject*> dataStack;
  std::set<itk::DataObject*>   inputData;
  std::vector<std::string>     paramList = GetParametersKeys(true);
  // Get both end of the pipeline
  for (auto const& key : paramList)
  {
    if (GetParameterType(key) == ParameterType_OutputImage)
    {
      Parameter*            param   = GetParameterByKey(key);
      OutputImageParameter* outP    = dynamic_cast<OutputImageParameter*>(param);
      itk::ImageBase<2>*    outData = outP->GetValue();
      if (outData)
        dataStack.push(outData);
    }
    else if (GetParameterType(key) == ParameterType_OutputVectorData)
    {
      Parameter*                 param   = GetParameterByKey(key);
      OutputVectorDataParameter* outP    = dynamic_cast<OutputVectorDataParameter*>(param);
      VectorDataType*            outData = outP->GetValue();
      if (outData)
        dataStack.push(outData);
    }
    else if (GetParameterType(key) == ParameterType_InputImage)
    {
      Parameter*           param = GetParameterByKey(key);
      InputImageParameter* inP   = dynamic_cast<InputImageParameter*>(param);
      if (!inP->HasValue())
        continue;
      ImageBaseType* inData = inP->GetImage<ImageBaseType>();
      if (inData && !inputData.count(inData))
        inputData.insert(inData);
    }
    else if (GetParameterType(key) == ParameterType_InputImageList)
    {
      Parameter*               param = GetParameterByKey(key);
      InputImageListParameter* inP   = dynamic_cast<InputImageListParameter*>(param);
      if (!inP->HasValue())
        continue;
      const FloatVectorImageListType* list = inP->GetImageList();
      for (auto it = list->Begin(); it != list->End(); ++it)
      {
        FloatVectorImageType* inData = it.Get().GetPointer();
        if (inData && !inputData.count(inData))
          inputData.insert(inData);
      }
    }
    else if (GetParameterType(key) == ParameterType_InputVectorData)
    {
      Parameter*                param = GetParameterByKey(key);
      InputVectorDataParameter* inP   = dynamic_cast<InputVectorDataParameter*>(param);
      if (!inP->HasValue())
        continue;
      VectorDataType* inData = inP->GetVectorData();
      if (inData && !inputData.count(inData))
        inputData.insert(inData);
    }
    else if (GetParameterType(key) == ParameterType_InputVectorDataList)
    {
      Parameter*                    param = GetParameterByKey(key);
      InputVectorDataListParameter* inP   = dynamic_cast<InputVectorDataListParameter*>(param);
      if (!inP->HasValue())
        continue;
      VectorDataListType* list = inP->GetVectorDataList();
      for (auto it = list->Begin(); it != list->End(); ++it)
      {
        VectorDataType* inData = it.Get().GetPointer();
        if (inData && !inputData.count(inData))
          inputData.insert(inData);
      }
    }
  }

  // DFS
  while (!dataStack.empty())
  {
    itk::DataObject* current = dataStack.top();
    dataStack.pop();
    // whether current = null or is an input data it has no source
    if (!current || inputData.count(current))
      continue;
    // if current is a list push every of its members in datastack
    if (dynamic_cast<DataObjectListInterface*>(current))
    {
      DataObjectListInterface* list         = dynamic_cast<DataObjectListInterface*>(current);
      const std::size_t        length       = list->Size();
      for (std::size_t i = 0; i < length; ++i)
      {
        itk::DataObject* newData = list->GetNthDataObject(static_cast<unsigned int>(i));
        if (!newData || inputData.count(newData))
          continue;
        dataStack.push(newData);
        continue;
      }
    }
    // Finally get the current's process object source
    if (!current)
      continue;
    itk::ProcessObject* process = (current->GetSource()).GetPointer();
    if (!process || m_Filters.find(process) != m_Filters.end())
      continue;
    m_Filters.insert(process);
    std::vector<itk::DataObject::Pointer> inputs = process->GetInputs();
    // Push back all source's inputs in datastack
    for (auto const& it : inputs)
    {
      itk::DataObject* input = it.GetPointer();
      if (!input || inputData.count(input))
        continue;
      dataStack.push(input);
    }
  }
}

void Application::FreeResources()
{
  std::set<itk::DataObject*> dataSetToRelease; // do not release output
  std::set<itk::DataObject*> dataSet;
  std::vector<std::string>   paramList = GetParametersKeys(true);
  // Get the end of the pipeline
  for (const auto& key : paramList)
  {
    if (GetParameterType(key) == ParameterType_OutputImage)
    {
      Parameter*            param   = GetParameterByKey(key);
      OutputImageParameter* outP    = dynamic_cast<OutputImageParameter*>(param);
      itk::ImageBase<2>*    outData = outP->GetValue();
      if (outData)
        dataSet.insert(outData);
    }
    else if (GetParameterType(key) == ParameterType_OutputVectorData)
    {
      Parameter*                 param   = GetParameterByKey(key);
      OutputVectorDataParameter* outP    = dynamic_cast<OutputVectorDataParameter*>(param);
      Wrapper::VectorDataType*   outData = outP->GetValue();
      if (outData)
        dataSet.insert(outData);
    }
    else
      continue;
  }
  // initialize DFS
  std::stack<itk::ProcessObject*> processStack;
  for (auto data : dataSet)
  {
    auto process = (data->GetSource()).GetPointer();
    if (process)
      processStack.push(process);
  }
  // DFS
  while (!processStack.empty())
  {
    itk::ProcessObject* current = processStack.top();
    processStack.pop();
    // if null continue
    if (!current)
      continue;
    // Get all inputs
    auto inputVector = current->GetInputs();
    for (auto data : inputVector)
    {
      // If input is null or already in the set continue
      if (!data.GetPointer() || dataSet.count(data.GetPointer()))
        continue;
      // If input is a list
      if (dynamic_cast<DataObjectListInterface*>(data.GetPointer()))
      {
        DataObjectListInterface* list         = dynamic_cast<DataObjectListInterface*>(data.GetPointer());
        const std::size_t        length       = list->Size();
        for (std::size_t i = 0; i < length; ++i)
        {
          itk::DataObject* newData = list->GetNthDataObject(static_cast<unsigned int>(i));
          if (!newData || dataSet.count(newData))
            continue;
          dataSet.insert(newData);
          dataSetToRelease.insert(newData);
          itk::ProcessObject* process = newData->GetSource().GetPointer();
          if (process)
            processStack.push(process);
        }
      }
      else
      {
        dataSet.insert(data.GetPointer());
        dataSetToRelease.insert(data.GetPointer());
        itk::ProcessObject* process = data->GetSource().GetPointer();
        if (process)
          processStack.push(process);
      }
    }
  }
  // Release data
  for (auto data : dataSetToRelease)
  {
    data->ReleaseData();
  }
  // Call override method
  DoFreeResources();
}

int Application::Execute()
{
  //----------- Recursive part -------------------------------------------------
  std::vector<std::string>         paramList = GetParametersKeys(true);
  int                              status    = 0;
  std::unordered_set<Application*> targetApps;
  for (auto const & key : paramList)
  {
    Parameter*           param    = GetParameterByKey(key);
    InputImageParameter* imgParam = dynamic_cast<InputImageParameter*>(param);

    if (imgParam)
    {
      Application::Pointer targetApp = otb::DynamicCast<Application>(imgParam->GetConnection().app);
      if (targetApp.IsNotNull() && !targetApp->IsExecuteDone())
      {
        targetApps.insert(targetApp);
      }
    }
    else
    {
      InputImageListParameter* imgListParam = dynamic_cast<InputImageListParameter*>(param);
      if (imgListParam)
      {
        for (unsigned int i = 0; i < imgListParam->Size(); i++)
        {
          Application::Pointer targetApp = otb::DynamicCast<Application>(imgListParam->GetNthElement(i)->GetConnection().app);
          if (targetApp.IsNotNull() && !targetApp->IsExecuteDone())
          {
            targetApps.insert(targetApp);
          }
        }
      }
    }
  }
  for (auto& app : targetApps)
  {
    // Call target Execute()
    status = status | app->Execute();
  }
  for (auto const & key : paramList)
  {
    Parameter*           param    = GetParameterByKey(key);
    InputImageParameter* imgParam = dynamic_cast<InputImageParameter*>(param);
    if (imgParam)
    {
      Application::Pointer targetApp = otb::DynamicCast<Application>(imgParam->GetConnection().app);
      if (targetApp.IsNotNull())
      {
        std::string outKey = imgParam->GetConnection().key;
        if (imgParam->GetConnection().isMem || !targetApp->HasValue(outKey))
        {
          // memory connection
          SetParameterInputImage(key, targetApp->GetParameterOutputImage(outKey));
          targetApp->DisableParameter(outKey);
        }
        else
        {
          // set input string based on out image (and strip any extended filename)
          otb::ExtendedFilenameToWriterOptions::Pointer fnHelper = otb::ExtendedFilenameToWriterOptions::New();
          fnHelper->SetExtendedFileName(targetApp->GetParameterString(outKey));
          SetParameterString(key, fnHelper->GetSimpleFileName());
          targetApp->EnableParameter(outKey);
        }
      }
    }
    else
    {
      InputImageListParameter* imgListParam = dynamic_cast<InputImageListParameter*>(param);
      if (imgListParam)
      {
        for (unsigned int i = 0; i < imgListParam->Size(); i++)
        {
          Application::Pointer targetApp = otb::DynamicCast<Application>(imgListParam->GetNthElement(i)->GetConnection().app);
          if (targetApp.IsNotNull())
          {
            std::string outKey = imgListParam->GetNthElement(i)->GetConnection().key;
            if (imgListParam->GetNthElement(i)->GetConnection().isMem || !targetApp->HasValue(outKey))
            {
              // memory connection
              SetNthParameterInputImageList(key, i, targetApp->GetParameterOutputImage(outKey));
              targetApp->DisableParameter(outKey);
            }
            else
            {
              // set input string based on out image (and strip any extended filename)
              otb::ExtendedFilenameToWriterOptions::Pointer fnHelper = otb::ExtendedFilenameToWriterOptions::New();
              fnHelper->SetExtendedFileName(targetApp->GetParameterString(outKey));
              SetNthParameterStringList(key, i, fnHelper->GetSimpleFileName());
              targetApp->EnableParameter(outKey);
            }
          }
        }
      }
    }
  }
  if (status != 0)
  {
    return status;
  }
  for (auto& app : targetApps)
  {
    app->WriteOutput();
  }

  //------------------------------------------------------------
  this->UpdateParameters();

  // before execute we set the seed of mersenne twister

  bool UseSpecificSeed = false;

  for (auto const & key : paramList)
  {
    if ((key.compare(0, 4, "rand") == 0) && HasValue("rand"))
    {
      UseSpecificSeed         = true;
      Parameter*    param     = GetParameterByKey(key);
      IntParameter* randParam = dynamic_cast<IntParameter*>(param);
      if (randParam != nullptr)
      {
        int seed = randParam->GetValue();
        itk::Statistics::MersenneTwisterRandomVariateGenerator::GetInstance()->SetSeed(seed);
      }
    }
  }
  if (!UseSpecificSeed)
  {
    itk::Statistics::MersenneTwisterRandomVariateGenerator::GetInstance()->Initialize();
  }

  m_IsInPrivateDo = true;
  this->DoExecute();
  m_IsInPrivateDo = false;
  m_ExecuteDone   = true;

  // Ensure that all output image parameter have called UpdateOutputInformation()
  for (auto const & key : paramList)
  {
    OutputImageParameter* outImgParamPtr = dynamic_cast<OutputImageParameter*>(GetParameterByKey(key));
    // If this is an OutputImageParameter
    if (outImgParamPtr != nullptr)
    {
      // If the parameter is enabled
      if (IsParameterEnabled(key))
      {
        // Call UpdateOutputInformation()
        outImgParamPtr->GetValue()->UpdateOutputInformation();
      }
    }
  }

  return 0;
}

void Application::WriteOutput()
{
  std::vector<std::string> paramList = GetParametersKeys(true);
  // First Get the value of the available memory to use with the
  // writer if a RAMParameter is set
  bool         useRAM = false;
  unsigned int ram    = 0;
  for (auto const & key : paramList)
  {
    if (GetParameterType(key) == ParameterType_RAM && IsParameterEnabled(key))
    {
      Parameter*    param    = GetParameterByKey(key);
      RAMParameter* ramParam = dynamic_cast<RAMParameter*>(param);
      if (ramParam != nullptr)
      {
        ram    = ramParam->GetValue();
        useRAM = true;
      }
    }
  }

  otb::MultiImageFileWriter::Pointer multiWriter;
  if (m_MultiWriting)
    {
    multiWriter = otb::MultiImageFileWriter::New();
    multiWriter->SetAutomaticStrippedStreaming(ram);
    }

  for (auto const & key : paramList)
  {
    if (GetParameterType(key) == ParameterType_OutputImage && IsParameterEnabled(key) && HasValue(key))
    {
      Parameter*            param       = GetParameterByKey(key);
      OutputImageParameter* outputParam = dynamic_cast<OutputImageParameter*>(param);

      if (outputParam != nullptr)
      {
        std::string checkReturn = outputParam->CheckFileName(true);
        if (!checkReturn.empty())
        {
          otbAppLogWARNING("Check filename: " << checkReturn);
        }
        if (useRAM)
        {
          outputParam->SetRAMValue(ram);
        }

        outputParam->InitializeWriters(multiWriter);
        std::ostringstream progressId;

        if (!outputParam->IsMultiWritingEnabled())
        {
          progressId << "Writing " << outputParam->GetFileName() << "...";
          AddProcess(outputParam->GetWriter(), progressId.str());
          outputParam->Write();
        }
      }
    }
    else if (GetParameterType(key) == ParameterType_OutputVectorData && IsParameterEnabled(key) && HasValue(key))
    {
      Parameter*                 param       = GetParameterByKey(key);
      OutputVectorDataParameter* outputParam = dynamic_cast<OutputVectorDataParameter*>(param);
      if (outputParam != nullptr)
      {
        outputParam->InitializeWriters();
        std::ostringstream progressId;
        progressId << "Writing " << outputParam->GetFileName() << "...";
        AddProcess(outputParam->GetWriter(), progressId.str());
        outputParam->Write();
      }
    }
  }

  if (multiWriter && multiWriter->GetNumberOfInputs() > 0)
  {
    std::ostringstream progressId;
    progressId << "Writing " << multiWriter->GetNumberOfInputs() << " output images ...";
    AddProcess(multiWriter, progressId.str());
    multiWriter->Update();
  }

  // Set the flag m_ExecuteDone since the pipeline has been successfully executed
  // This enables to access output parameters after WriteOutput()
  m_ExecuteDone = true;
}

int Application::ExecuteAndWriteOutput()
{
  m_Chrono.Restart();
  // reset the flag m_ExecuteDone
  m_ExecuteDone = false;

  m_Logger->LogSetupInformation();

  int status = this->Execute();

  if (status == 0)
  {
    this->WriteOutput();
  }

  this->AfterExecuteAndWriteOutputs();
  m_Chrono.Stop();

  FreeResources();
  m_Filters.clear();
  return status;
}

void Application::Stop()
{
  m_ProgressSource->SetAbortGenerateData(true);
}

/* Enable the use of an optional parameter. Returns the previous state */
void Application::EnableParameter(std::string const& paramKey)
{
  Parameter* param = GetParameterByKey(paramKey);
  param->SetActive(true);
}

/* Disable the use of an optional parameter. Returns the previous state  */
void Application::DisableParameter(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->SetActive(false);
}

/* Return the enable state of an optional parameter  */
bool Application::IsParameterEnabled(std::string const& paramKey, bool recurseParents) const
{
  return GetParameterByKey(paramKey)->GetActive(recurseParents);
}

/* Return true if the specified parameter is mandatory */
bool Application::IsMandatory(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->GetMandatory();
}

void Application::MandatoryOn(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->SetMandatory(true);
}

void Application::MandatoryOff(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->SetMandatory(false);
}

/* Return true if the specified parameter was set automatically in the
 * application
 */
bool Application::HasAutomaticValue(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->GetAutomaticValue();
}

void Application::AutomaticValueOn(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->SetAutomaticValue(true);
}

void Application::AutomaticValueOff(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->SetAutomaticValue(false);
}

/* Returns true if the parameter has an associated value provided externally
 *  (not automatically computed by the application) */
bool Application::HasUserValue(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->HasUserValue();
}

/* If a user value was provided clear it and update the other parameters */
void Application::ClearValue(std::string const& paramKey)
{
  GetParameterByKey(paramKey)->ClearValue();
}

/* Returns true if the parameter has an associated value.
 * This value can be an automatically computed value or default value,
 * or a value set externally by user */
bool Application::HasValue(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->HasValue();
}

/* Return the user level of access to a parameter */
UserLevel Application::GetParameterUserLevel(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->GetUserLevel();
}


/* Return the role (input/output) of a parameter */
Role Application::GetParameterRole(std::string const& paramKey) const
{
  return GetParameterByKey(paramKey)->GetRole();
}

/* Return the role (input/output) of a parameter */
void Application::SetParameterRole(std::string const& paramKey, Role role)
{
  GetParameterByKey(paramKey)->SetRole(role);
}

/* Get the parameter type from its name */
ParameterType Application::GetParameterType(std::string const& key) const
{
  return GetParameterByKey(key)->GetType();
}

std::vector<std::string> Application::GetChoiceKeys(std::string const& name)
{
  Parameter* param = GetParameterByKey(name);
  if (dynamic_cast<ChoiceParameter*>(param))
  {
    ChoiceParameter* paramChoice = dynamic_cast<ChoiceParameter*>(param);
    return paramChoice->GetChoiceKeys();
  }
  else if (dynamic_cast<ListViewParameter*>(param))
  {
    ListViewParameter* paramList = dynamic_cast<ListViewParameter*>(param);
    return paramList->GetChoiceKeys();
  }
  itkExceptionMacro(<< name << " is not a choice parameter");
}

std::vector<std::string> Application::GetChoiceNames(std::string const& name)
{
  Parameter* param = GetParameterByKey(name);
  if (dynamic_cast<ChoiceParameter*>(param))
  {
    ChoiceParameter* paramChoice = dynamic_cast<ChoiceParameter*>(param);
    return paramChoice->GetChoiceNames();
  }
  else if (dynamic_cast<ListViewParameter*>(param))
  {
    ListViewParameter* paramList = dynamic_cast<ListViewParameter*>(param);
    return paramList->GetChoiceNames();
  }
  itkExceptionMacro(<< name << " is not a choice parameter");
}


void Application::SetDefaultParameterInt(std::string const& parameter, int value)
{
  Parameter* param        = GetParameterByKey(parameter);
  bool       hasUserValue = param->HasUserValue();

  if (dynamic_cast<RadiusParameter*>(param))
  {
    RadiusParameter* paramRadius = dynamic_cast<RadiusParameter*>(param);
    paramRadius->SetDefaultValue(value);
    if (!hasUserValue)
      paramRadius->SetValue(value);
  }
  else if (dynamic_cast<IntParameter*>(param))
  {
    IntParameter* paramInt = dynamic_cast<IntParameter*>(param);
    paramInt->SetDefaultValue(value);
    if (!hasUserValue)
      paramInt->SetValue(value);
  }
  else if (dynamic_cast<FloatParameter*>(param))
  {
    FloatParameter* paramFloat = dynamic_cast<FloatParameter*>(param);
    paramFloat->SetDefaultValue(static_cast<float>(value));
    if (!hasUserValue)
      paramFloat->SetValue(static_cast<float>(value));
  }
  else if (dynamic_cast<DoubleParameter*>(param))
  {
    DoubleParameter* paramDouble = dynamic_cast<DoubleParameter*>(param);
    paramDouble->SetDefaultValue(static_cast<double>(value));
    if (!hasUserValue)
      paramDouble->SetValue(static_cast<double>(value));
  }
  else if (dynamic_cast<RAMParameter*>(param))
  {
    RAMParameter* paramRAM = dynamic_cast<RAMParameter*>(param);
    paramRAM->SetDefaultValue(static_cast<unsigned int>(value));
    if (!hasUserValue)
      paramRAM->SetValue(static_cast<unsigned int>(value));
  }
}

int Application::GetDefaultParameterInt(std::string const& parameter)
{
  Parameter* param = GetParameterByKey(parameter);
  int        ret   = 0;
  if (dynamic_cast<RadiusParameter*>(param))
  {
    RadiusParameter* paramRadius = dynamic_cast<RadiusParameter*>(param);
    ret                          = paramRadius->GetDefaultValue();
  }
  else if (dynamic_cast<IntParameter*>(param))
  {
    IntParameter* paramInt = dynamic_cast<IntParameter*>(param);
    ret                    = paramInt->GetDefaultValue();
  }
  else if (dynamic_cast<FloatParameter*>(param))
  {
    FloatParameter* paramFloat = dynamic_cast<FloatParameter*>(param);
    ret                        = paramFloat->GetDefaultValue();
  }
  else if (dynamic_cast<DoubleParameter*>(param))
  {
    DoubleParameter* paramDouble = dynamic_cast<DoubleParameter*>(param);
    ret                        = paramDouble->GetDefaultValue();
  }
  else if (dynamic_cast<RAMParameter*>(param))
  {
    RAMParameter* paramRAM = dynamic_cast<RAMParameter*>(param);
    ret                    = paramRAM->GetDefaultValue();
  }
  else
  {
    // log
  }
  return ret;
}

void Application::SetDefaultParameterFloat(std::string const& key, float value)
{
  auto param = downcast_check<FloatParameter>(GetParameterByKey(key));
  param->SetDefaultValue(value);

  if (!param->HasUserValue())
  {
    param->SetValue(value);
  }
}

float Application::GetDefaultParameterFloat(std::string const& key)
{
  auto param = downcast_check<FloatParameter>(GetParameterByKey(key));
  return param->GetDefaultValue();
}

void Application::SetDefaultParameterDouble(std::string const& key, double value)
{
  auto param = downcast_check<DoubleParameter>(GetParameterByKey(key));
  param->SetDefaultValue(value);

  if (!param->HasUserValue())
  {
    param->SetValue(value);
  }
}

double Application::GetDefaultParameterDouble(std::string const& key)
{
  auto param = downcast_check<DoubleParameter>(GetParameterByKey(key));
  return param->GetDefaultValue();
}

void Application::SetDefaultOutputPixelType(std::string const& key, ImagePixelType type)
{
  auto param = downcast_check<OutputImageParameter>(GetParameterByKey(key));
  param->SetDefaultPixelType(type);
  param->SetPixelType(type);
}

void Application::SetMinimumParameterIntValue(std::string const& key, int value)
{
  auto param = downcast_check<IntParameter>(GetParameterByKey(key));
  param->SetMinimumValue(value);
}

void Application::SetMaximumParameterIntValue(std::string const& key, int value)
{
  auto param = downcast_check<IntParameter>(GetParameterByKey(key));
  param->SetMaximumValue(value);
}

void Application::SetMinimumParameterFloatValue(std::string const& key, float value)
{
  auto param = downcast_check<FloatParameter>(GetParameterByKey(key));
  param->SetMinimumValue(value);
}

void Application::SetMaximumParameterFloatValue(std::string const& key, float value)
{
  auto param = downcast_check<FloatParameter>(GetParameterByKey(key));
  param->SetMaximumValue(value);
}

void Application::SetMinimumParameterDoubleValue(std::string const& key, double value)
{
  auto param = downcast_check<DoubleParameter>(GetParameterByKey(key));
  param->SetMinimumValue(value);
}

void Application::SetMaximumParameterDoubleValue(std::string const& key, double value)
{
  auto param = downcast_check<DoubleParameter>(GetParameterByKey(key));
  param->SetMaximumValue(value);
}

void Application::SetListViewSingleSelectionMode(std::string const& key, bool status)
{
  auto param = downcast_check<ListViewParameter>(GetParameterByKey(key));
  param->SetSingleSelection(status);
}

bool Application::GetListViewSingleSelectionMode(const std::string& key)
{
  auto param = downcast_check<ListViewParameter>(GetParameterByKey(key));
  return param->GetSingleSelection();
}

void Application::SetParameterOutputImage(std::string const& key, FloatVectorImageType* value)
{
  auto param = downcast_check<OutputImageParameter>(GetParameterByKey(key));
  param->SetValue(value);
}

void Application::SetParameterOutputImagePixelType(std::string const& key, ImagePixelType pixelType)
{
  auto param = downcast_check<OutputImageParameter>(GetParameterByKey(key));
  param->SetPixelType(pixelType);
}

void Application::SetParameterOutputVectorData(std::string const& key, VectorDataType* value)
{
  auto param = downcast_check<OutputVectorDataParameter>(GetParameterByKey(key));
  param->SetValue(value);
}

std::string Application::GetParameterName(std::string const& parameter)
{
  // get the actual parameter, even if it is a proxy
  Parameter* param = GetParameterByKey(parameter, false);
  return param->GetName();
}

std::string Application::GetParameterDescription(std::string const& parameter)
{
  // get the actual parameter, even if it is a proxy
  Parameter* param = GetParameterByKey(parameter, false);
  return param->GetDescription();
}

void Application::SetParameterDescription(std::string const& parameter, std::string desc)
{
  // get the actual parameter, even if it is a proxy
  Parameter* param = GetParameterByKey(parameter, false);
  param->SetDescription(desc);
}

int Application::GetParameterInt(std::string const& key) const
{
  return GetParameterByKey(key)->ToInt();
}

bool Application::IsParameterTrue(std::string const& parameter, bool def) const
{
    bool const is_set = IsParameterEnabled(parameter) && HasValue(parameter);
    bool       res    = (is_set && GetParameterInt(parameter)) || (!is_set && def);
    // otbLogMacro(Info, << "Enabled  : " << key << " --> " << IsParameterEnabled(key));
    // otbLogMacro(Info, << "HasValue : " << key << " --> " << HasValue(key));
    // otbLogMacro(Info, << key << " --> " << res);
    return res;
}

float Application::GetParameterFloat(std::string const& key) const
{
  return GetParameterByKey(key)->ToFloat();
}

double Application::GetParameterDouble(std::string const& key) const
{
  return GetParameterByKey(key)->ToDouble();
}

std::string Application::GetParameterString(std::string const& key) const
{
  return GetParameterByKey(key)->ToString();
}

std::vector<std::string> Application::GetParameterStringList(const std::string& key)
{
  return GetParameterByKey(key)->ToStringList();
}

void Application::SetParameterInputImage(std::string const& key, ImageBaseType* inputImage)
{
  auto param = downcast_check<InputImageParameter>(GetParameterByKey(key));
  param->SetImage(inputImage);
}

ImageBaseType* Application::GetParameterOutputImage(std::string const& key)
{
  auto param = downcast_check<OutputImageParameter>(GetParameterByKey(key));
  return param->GetValue();
}

void Application::AddImageToParameterInputImageList(std::string const& key, ImageBaseType* img)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  param->AddImage(img);
}

void Application::SetNthParameterInputImageList(std::string const& key, const unsigned int& id, ImageBaseType* img)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  param->SetNthImage(id, img);
}

void Application::AddParameterStringList(std::string const& key, const std::string& str)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  param->AddFromFileName(str);
}

void Application::SetNthParameterStringList(std::string const& key, const unsigned int& id, const std::string& str)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  param->SetNthFileName(id, str);
}

void Application::SetVectorData(std::string const& key, std::string const& vectorData )
{
  auto param = downcast_check<FieldParameter>(GetParameterByKey(key));
  param->SetVectorData(vectorData);
}

void Application::SetTypeFilter(std::string const& key, FieldParameter::TypeFilterType const& typeFilter )
{
  auto param = downcast_check<FieldParameter>(GetParameterByKey(key));
  param->SetTypeFilter(typeFilter);
}

const FieldParameter::TypeFilterType& Application::GetTypeFilter(std::string const& key ) const
{
  auto param = const_downcast_check<FieldParameter>(GetParameterByKey(key));
  return param->GetTypeFilter();
}

void Application::SetRasterData(std::string const& key, std::string const& rasterData )
{
  auto param = downcast_check<BandParameter>(GetParameterByKey(key));
  param->SetRasterData(rasterData);
}

void Application::ClearParameterInputImageList(std::string const& key)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  param->ClearValue();
}

unsigned int Application::GetNumberOfElementsInParameterInputImageList(std::string const& key)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  return param->Size();
}

ImageIOBase::IOComponentType Application::GetPixelType(std::string const& key) const
{
  // TODO: clean extended filename options
  std::string const filename = GetParameterString(key);
  ImageIOBase::Pointer image_base = ImageIOFactory::CreateImageIO(filename.c_str(), ImageIOFactory::ReadMode);
  if (! image_base) {
    itkExceptionMacro("Cannot open input(type: '" << key << "')" << filename);
  }
  image_base->ReadImageInformation();
  return image_base -> GetComponentType();
}

FloatVectorImageType* Application::GetParameterImage(std::string const& parameter)
{
  return this->GetParameterImage<FloatVectorImageType>(parameter);
}

FloatVectorImageListType* Application::GetParameterImageList(std::string const& key)
{
  auto param = downcast_check<InputImageListParameter>(GetParameterByKey(key));
  return param->GetImageList();
}

VectorDataType* Application::GetParameterVectorData(std::string const& key)
{
  auto param = downcast_check<InputVectorDataParameter>(GetParameterByKey(key));
  return param->GetVectorData();
}

VectorDataListType* Application::GetParameterVectorDataList(std::string const& key)
{
  auto param = downcast_check<InputVectorDataListParameter>(GetParameterByKey(key));
  return param->GetVectorDataList();
}

std::string Application::GetParameterAsString(std::string const& key)
{
  return GetParameterString(key);
}

ImagePixelType Application::GetParameterOutputImagePixelType(std::string const& key)
{
  auto param = downcast_check<OutputImageParameter>(GetParameterByKey(key));
  return param->GetPixelType();
}

void Application::AddChoice(std::string const& paramKey, std::string const& paramName)
{
  GetParameterList()->AddChoice(paramKey, paramName);
}

void Application::ClearChoices(std::string const& paramKey)
{
  GetParameterList()->ClearChoices(paramKey);
}

std::vector<int> Application::GetSelectedItems(std::string const& param)
{
  return GetParameterList()->GetSelectedItems(param);
}

void Application::AddParameter(ParameterType type, std::string const& paramKey, std::string const& paramName)
{
  GetParameterList()->AddParameter(type, paramKey, paramName);
}

void Application::AddRAMParameter(std::string const& paramKey, std::string const& paramName, unsigned int defaultValue)
{
  GetParameterList()->AddParameter(ParameterType_RAM, paramKey, paramName);
  SetDefaultParameterInt(paramKey, defaultValue);
  MandatoryOff(paramKey);
}

// paramKey default value = ram
void Application::AddRAMParameter(std::string const& paramKey)
{
  // Get the  RAM Parameter from the configuration manager
  AddRAMParameter(paramKey, "Available RAM (MB)", otb::ConfigurationManager::GetMaxRAMHint());
  MandatoryOff(paramKey);
  SetParameterDescription(paramKey, "Available memory for processing (in MB).");
}

void Application::AddRANDParameter(std::string const& paramKey, std::string const& paramName, unsigned int defaultValue)
{
  GetParameterList()->AddParameter(ParameterType_Int, paramKey, paramName);
  SetDefaultParameterInt(paramKey, defaultValue);
  MandatoryOff(paramKey);
}

// paramKey default value = rand
void Application::AddRANDParameter(std::string const& paramKey)
{
  // Get the  RAND Parameter from the configuration file

  GetParameterList()->AddParameter(ParameterType_Int, paramKey, "Random seed");
  MandatoryOff(paramKey);
  SetParameterDescription(paramKey, "Set a specific random seed with integer value.");
}

std::vector<std::pair<std::string, std::string>> Application::GetOutputParametersSumUp()
{
  std::vector<std::pair<std::string, std::string>> res;
  std::vector<std::string> paramList = GetParametersKeys(true);
  for (auto const & key : paramList)
  {
    Parameter*    param = GetParameterByKey(key);
    ParameterType type  = GetParameterType(key);

    if (type != ParameterType_Group)
    {
      if (param->GetRole() == Role_Output && IsParameterEnabled(key))
      {
        std::pair<std::string, std::string> keyVal;
        keyVal.first = (key);
        if (type == ParameterType_Float)
        {
          std::ostringstream oss;
          oss << std::setprecision(10);
          oss << GetParameterFloat(key);
          keyVal.second = oss.str();
        }
        else if (type == ParameterType_Double)
        {
          std::ostringstream oss;
          oss << std::setprecision(19);
          oss << GetParameterDouble(key);
          keyVal.second = oss.str();
        }
        else
        {
          keyVal.second = GetParameterAsString(key);
        }
        res.push_back(keyVal);
      }
    }
  }
  return res;
}

bool Application::IsApplicationReady()
{
  // Check if all the mandatory parameters are set
  bool ready = true;

  std::vector<std::string> paramList = GetParametersKeys(true);
  for (auto const & key : paramList)
  {
    // Check all parameters
    if (IsParameterMissing(key))
    {
      ready = false;
      break;
    }
  }
  return ready;
}

bool Application::IsParameterMissing(const std::string& key) const
{
  bool             ret(false);
  const Parameter* param = GetParameterByKey(key);
  if (param->GetRole() == Role_Input && GetParameterType(key) != ParameterType_Group && param->GetMandatory() && !param->HasValue())
  {
    ret = true;
    ParameterKey             paramKey(key);
    std::vector<std::string> split = paramKey.Split();
    std::string              currentRoot(key);
    unsigned int             level = 1;
    while (level < split.size())
    {
      currentRoot.resize(currentRoot.find_last_of("."));
      param = GetParameterByKey(currentRoot);
      if (!param->GetActive() && !param->GetMandatory())
      {
        // the missing parameter is not on an active branch : we can ignore it
        ret = false;
        break;
      }
      level++;
    }
    if (ret)
    {
      // the missing parameter is on an active branch : we need it
      otbDebugMacro("MISSING : " << key << " (Level " << split.size() << ")");
    }
  }
  return ret;
}

void Application::AddProcess(itk::ProcessObject* object, std::string description)
{
  m_ProgressSource            = object;
  m_ProgressSourceDescription = description;

  AddProcessToWatchEvent event;
  event.SetProcess(object);
  event.SetProcessDescription(description);
  this->InvokeEvent(event);
}

itk::ProcessObject* Application::GetProgressSource() const
{
  return m_ProgressSource;
}

std::string Application::GetProgressDescription() const
{
  return m_ProgressSourceDescription;
}

double Application::GetLastExecutionTiming() const
{
  return m_Chrono.GetElapsedMilliseconds() / 1000.0;
}

ImageBaseType::PointType Application::GetImageOrigin(const std::string& key, unsigned int idx)
{
  return this->GetParameterImageBase(key, idx)->GetOrigin();
}

ImageBaseType::SpacingType Application::GetImageSpacing(const std::string& key, unsigned int idx)
{
  return otb::internal::GetSignedSpacing(this->GetParameterImageBase(key, idx));
}

ImageBaseType::SizeType Application::GetImageSize(const std::string& key, unsigned int idx)
{
  return this->GetParameterImageBase(key, idx)->GetLargestPossibleRegion().GetSize();
}

unsigned int Application::GetImageNbBands(const std::string& key, unsigned int idx)
{
  return this->GetParameterImageBase(key, idx)->GetNumberOfComponentsPerPixel();
}

std::string Application::GetImageProjection(const std::string& key, unsigned int idx)
{
  return this->GetImageMetadata(key, idx).GetProjectedGeometry();
}

unsigned long Application::PropagateRequestedRegion(const std::string& key, ImageBaseType::RegionType region, unsigned int idx)
{
  ImageBaseType*            image     = this->GetParameterImageBase(key, idx);
  ImageBaseType::RegionType largest   = image->GetLargestPossibleRegion();
  ImageBaseType::RegionType requested = region;
  requested.SetIndex(0, requested.GetIndex(0) + largest.GetIndex(0));
  requested.SetIndex(1, requested.GetIndex(1) + largest.GetIndex(1));
  image->SetRequestedRegion(requested);
  image->PropagateRequestedRegion();
  // estimate RAM usage
  otb::PipelineMemoryPrintCalculator::Pointer memoryPrintCalculator = otb::PipelineMemoryPrintCalculator::New();
  memoryPrintCalculator->SetDataToWrite(image);
  memoryPrintCalculator->SetBiasCorrectionFactor(1);
  memoryPrintCalculator->Compute(false);
  return memoryPrintCalculator->GetMemoryPrint();
}

ImageBaseType::RegionType Application::GetImageRequestedRegion(const std::string& key, unsigned int idx)
{
  ImageBaseType*            image     = this->GetParameterImageBase(key, idx);
  ImageBaseType::RegionType largest   = image->GetLargestPossibleRegion();
  ImageBaseType::RegionType requested = image->GetRequestedRegion();
  requested.SetIndex(0, requested.GetIndex(0) - largest.GetIndex(0));
  requested.SetIndex(1, requested.GetIndex(1) - largest.GetIndex(1));
  return requested;
}

ImageMetadata &Application::GetImageMetadata(const std::string& key, unsigned int idx)
{
  ImageBaseType* image = this->GetParameterImageBase(key, idx);
  otb::ImageCommons* castedImage = dynamic_cast<otb::ImageCommons*>(image);
  if (castedImage)
    return castedImage->GetImageMetadata();
  throw std::runtime_error("Cannot retrieve metadata from the image parameter " + key);
}

void Application::SetImageMetadata(const ImageMetadata & imd, const std::string& key, unsigned int idx)
{
  ImageBaseType* image = this->GetParameterImageBase(key, idx);
  otb::ImageCommons* castedImage = dynamic_cast<otb::ImageCommons*>(image);
  if (castedImage)
    castedImage->SetImageMetadata(imd);
  else
    throw std::runtime_error("Cannot set metadata to the image parameter " + key);
}

itk::MetaDataDictionary Application::GetMetadataDictionary(const std::string& key, unsigned int idx)
{
  ImageBaseType* image = this->GetParameterImageBase(key, idx);
  return image->GetMetaDataDictionary();
}

ImageBaseType* Application::GetParameterImageBase(const std::string& key, unsigned int idx)
{
  Parameter* param = GetParameterByKey(key);
  if (dynamic_cast<InputImageParameter*>(param))
  {
    InputImageParameter* paramDown = dynamic_cast<InputImageParameter*>(param);
    return paramDown->GetImage<ImageBaseType>();
  }
  else if (dynamic_cast<InputImageListParameter*>(param))
  {
    InputImageListParameter* paramDown = dynamic_cast<InputImageListParameter*>(param);
    return paramDown->GetNthImage(idx);
  }
  else if (dynamic_cast<OutputImageParameter*>(param))
  {
    if (!m_ExecuteDone)
      itkExceptionMacro(
          "Call Execute() or ExecuteAndWriteOutput() before "
          "trying to reach output image information.");
    OutputImageParameter* paramDown = dynamic_cast<OutputImageParameter*>(param);
    return paramDown->GetValue();
  }
  else
  {
    itkExceptionMacro(
        "Wrong parameter type, expect InputImageParameter, "
        "InputImageListParameter or OutputImageParameter");
  }
  return nullptr;
}

void Application::SetParameterImageBase(const std::string& key, ImageBaseType* img, unsigned int idx)
{
  Parameter* param = GetParameterByKey(key);
  if (dynamic_cast<InputImageParameter*>(param))
  {
    InputImageParameter* paramDown = dynamic_cast<InputImageParameter*>(param);
    paramDown->SetImage(img);
  }
  else if (dynamic_cast<InputImageListParameter*>(param))
  {
    InputImageListParameter* paramDown = dynamic_cast<InputImageListParameter*>(param);
    if (idx >= paramDown->Size())
    {
      paramDown->AddImage(img);
    }
    else
    {
      paramDown->SetNthImage(idx, img);
    }
  }
  else
  {
    itkExceptionMacro("Wrong parameter type, expect InputImageParameter or InputImageListParameter");
  }
}

ImagePixelType Application::GetImageBasePixelType(const std::string& key, unsigned int idx)
{
  ImageBaseType* img = this->GetParameterImageBase(key, idx);
  if (!img)
  {
    itkExceptionMacro("No input image");
  }
  std::string className(img->GetNameOfClass());
  if (className == "VectorImage")
  {
#define FindVectorImagePixelTypeMacro(TImage, TPixel)                                 \
  TImage##VectorImageType* img##TImage = dynamic_cast<TImage##VectorImageType*>(img); \
  if (img##TImage)                                                                    \
    return ImagePixelType_##TPixel;

    FindVectorImagePixelTypeMacro(UInt8, uint8) FindVectorImagePixelTypeMacro(Int16, int16) FindVectorImagePixelTypeMacro(UInt16, uint16)
        FindVectorImagePixelTypeMacro(Int32, int32) FindVectorImagePixelTypeMacro(UInt32, uint32) FindVectorImagePixelTypeMacro(Float, float)
            FindVectorImagePixelTypeMacro(Double, double) FindVectorImagePixelTypeMacro(ComplexInt16, cint16)
                FindVectorImagePixelTypeMacro(ComplexInt32, cint32) FindVectorImagePixelTypeMacro(ComplexFloat, cfloat)
                    FindVectorImagePixelTypeMacro(ComplexDouble, cdouble)
#undef FindVectorImagePixelTypeMacro
  }
  else
  {
#define FindImagePixelTypeMacro(TImage, TPixel)                           \
  TImage##ImageType* img##TImage = dynamic_cast<TImage##ImageType*>(img); \
  if (img##TImage)                                                        \
    return ImagePixelType_##TPixel;

    FindImagePixelTypeMacro(UInt8, uint8) FindImagePixelTypeMacro(Int16, int16) FindImagePixelTypeMacro(UInt16, uint16) FindImagePixelTypeMacro(Int32, int32)
        FindImagePixelTypeMacro(UInt32, uint32) FindImagePixelTypeMacro(Float, float) FindImagePixelTypeMacro(Double, double)
            FindImagePixelTypeMacro(ComplexInt16, cint16) FindImagePixelTypeMacro(ComplexInt32, cint32) FindImagePixelTypeMacro(ComplexFloat, cfloat)
                FindImagePixelTypeMacro(ComplexDouble, cdouble) FindImagePixelTypeMacro(UInt8RGB, uint8) FindImagePixelTypeMacro(UInt8RGBA, uint8)
#undef FindImagePixelTypeMacro
  }
  itkWarningMacro("Unknown pixel type");
  // by default uint8
  return ImagePixelType_uint8;
}

#define otbGetParameterImageMacro(Image)                                        \
  Image##Type* Application::GetParameter##Image(std::string const& parameter)   \
  {                                                                             \
    Parameter*           param     = GetParameterByKey(parameter);              \
    InputImageParameter* paramDown = dynamic_cast<InputImageParameter*>(param); \
    if (paramDown)                                                              \
    {                                                                           \
      return paramDown->Get##Image();                                           \
    }                                                                           \
    return Image##Type::Pointer();                                              \
  }

otbGetParameterImageMacro(UInt8Image);
otbGetParameterImageMacro(UInt16Image);
otbGetParameterImageMacro(Int16Image);
otbGetParameterImageMacro(UInt32Image);
otbGetParameterImageMacro(Int32Image);
otbGetParameterImageMacro(FloatImage);
otbGetParameterImageMacro(DoubleImage);

otbGetParameterImageMacro(UInt8VectorImage);
otbGetParameterImageMacro(UInt16VectorImage);
otbGetParameterImageMacro(Int16VectorImage);
otbGetParameterImageMacro(UInt32VectorImage);
otbGetParameterImageMacro(Int32VectorImage);
otbGetParameterImageMacro(FloatVectorImage);
otbGetParameterImageMacro(DoubleVectorImage);

otbGetParameterImageMacro(UInt8RGBImage);
otbGetParameterImageMacro(UInt8RGBAImage);

// Complex image
otbGetParameterImageMacro(ComplexInt16Image);
otbGetParameterImageMacro(ComplexInt32Image);
otbGetParameterImageMacro(ComplexFloatImage);
otbGetParameterImageMacro(ComplexDoubleImage);
otbGetParameterImageMacro(ComplexInt16VectorImage);
otbGetParameterImageMacro(ComplexInt32VectorImage);
otbGetParameterImageMacro(ComplexFloatVectorImage);
otbGetParameterImageMacro(ComplexDoubleVectorImage);


bool Application::ConnectImage(std::string in, Application* app, std::string out)
{
  if (app == nullptr)
  {
    // throw error ?
    return false;
  }

  Parameter*           param   = GetParameterByKey(in);
  InputImageParameter* inParam = dynamic_cast<InputImageParameter*>(param);
  if (inParam == nullptr)
  {
    InputImageListParameter* inListParam = dynamic_cast<InputImageListParameter*>(param);
    if (inListParam == nullptr)
    {
      return false;
    }
    inListParam->InsertElement(InputImageParameter::New(Parameter::Info{}), inListParam->Size());
    inParam = (inListParam->GetNthElement(inListParam->Size() - 1)).GetPointer();
  }
  param                          = app->GetParameterByKey(out);
  OutputImageParameter* outParam = dynamic_cast<OutputImageParameter*>(param);
  if (outParam == nullptr)
  {
    return false;
  }
  InputImageParameter::Connector c;
  c.app   = app;
  c.key   = out;
  c.isMem = true;
  inParam->SetConnection(c);
  return true;
}

void Application::PropagateConnectMode(bool isMem)
{
  // reset ExecuteDone flag
  m_ExecuteDone                              = false;
  std::vector<std::string>         paramList = GetParametersKeys(true);
  std::unordered_set<Application*> targetApps;
  for (auto const & key : paramList)
  {
    Parameter*           param    = GetParameterByKey(key);
    InputImageParameter* imgParam = dynamic_cast<InputImageParameter*>(param);

    if (imgParam)
    {
      Application::Pointer targetApp = otb::DynamicCast<Application>(imgParam->GetConnection().app);
      if (targetApp.IsNotNull())
      {
        imgParam->SetConnectionMode(isMem);
        targetApps.insert(targetApp);
      }
    }
    else
    {
      InputImageListParameter* imgListParam = dynamic_cast<InputImageListParameter*>(param);
      if (imgListParam)
      {
        for (unsigned int i = 0; i < imgListParam->Size(); i++)
        {
          Application::Pointer targetApp = otb::DynamicCast<Application>(imgListParam->GetNthElement(i)->GetConnection().app);
          if (targetApp.IsNotNull())
          {
            imgListParam->GetNthElement(i)->SetConnectionMode(isMem);
            targetApps.insert(targetApp);
          }
        }
      }
    }
  }
  for (auto& app : targetApps)
  {
    app->PropagateConnectMode(isMem);
  }
}

bool Application::IsExecuteDone()
{
  return m_ExecuteDone;
}

bool Application::IsMultiWritingEnabled()
{
  return m_MultiWriting;
}

void Application::EnableInPrivateDo()
{
  m_IsInPrivateDo = true;

}

void Application::DisableInPrivateDo()
{
  m_IsInPrivateDo = false;
}

}
}
