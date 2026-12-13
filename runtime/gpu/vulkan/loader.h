#pragma once
// Vulkan through function pointers, for a build that decides at run time
// which implementation to talk to.
//
// A desktop build links the loader and calls vkSomething directly. Android
// cannot: the driver may be one the player imported as a zip (Mesa's Turnip,
// runtime/android/driver.cpp), which the system's loader knows nothing about,
// and the platform's own libvulkan.so exports only the core entry points --
// everything with a KHR or EXT on the end has to be asked for by name anyway.
//
// So every entry point the runtime calls is a pointer with the same name as
// the function, filled in from vkGetInstanceProcAddr. The call sites do not
// change: `vkCmdDraw(...)` is a call through a pointer instead of a call to
// the loader's stub. The list is generated (tools/gen_vulkan_loader.py) from
// the calls the sources actually make.
//
// Device-level entry points are loaded again from vkGetDeviceProcAddr once
// the device exists. That skips the loader's dispatch trampoline on every
// draw call, which is a measurable share of a frame on a phone where the
// renderer submits thousands of them.
//
// This header is force-included into the Vulkan sources by CMake, so it is
// the first thing every one of them sees.
#if defined(PES13_VULKAN_DYNAMIC) && defined(PES13_HAVE_VULKAN)

#ifndef VK_NO_PROTOTYPES
#   define VK_NO_PROTOTYPES 1
#endif
#if defined(__SWITCH__) && !defined(VK_USE_PLATFORM_VI_NN)
#   define VK_USE_PLATFORM_VI_NN 1
#endif

#include <vulkan/vulkan.h>

// Keep our dispatch slots distinct from the public vk* functions exported by
// the statically linked Mesa loaderless driver. All runtime call sites use
// these slots; switch_driver.cpp still obtains the real GIPA entry point.
#define vkCreateInstance pes13_dispatch_vkCreateInstance
#define vkEnumerateInstanceExtensionProperties pes13_dispatch_vkEnumerateInstanceExtensionProperties
#define vkEnumerateInstanceVersion pes13_dispatch_vkEnumerateInstanceVersion
#define vkCreateAndroidSurfaceKHR pes13_dispatch_vkCreateAndroidSurfaceKHR
#define vkCreateViSurfaceNN pes13_dispatch_vkCreateViSurfaceNN
#define vkCreateDevice pes13_dispatch_vkCreateDevice
#define vkDestroyDevice pes13_dispatch_vkDestroyDevice
#define vkDestroyInstance pes13_dispatch_vkDestroyInstance
#define vkDestroySurfaceKHR pes13_dispatch_vkDestroySurfaceKHR
#define vkEnumerateDeviceExtensionProperties pes13_dispatch_vkEnumerateDeviceExtensionProperties
#define vkEnumeratePhysicalDevices pes13_dispatch_vkEnumeratePhysicalDevices
#define vkGetDeviceProcAddr pes13_dispatch_vkGetDeviceProcAddr
#define vkGetPhysicalDeviceFeatures pes13_dispatch_vkGetPhysicalDeviceFeatures
#define vkGetPhysicalDeviceFeatures2 pes13_dispatch_vkGetPhysicalDeviceFeatures2
#define vkGetPhysicalDeviceFormatProperties pes13_dispatch_vkGetPhysicalDeviceFormatProperties
#define vkGetPhysicalDeviceMemoryProperties pes13_dispatch_vkGetPhysicalDeviceMemoryProperties
#define vkGetPhysicalDeviceProperties pes13_dispatch_vkGetPhysicalDeviceProperties
#define vkGetPhysicalDeviceProperties2 pes13_dispatch_vkGetPhysicalDeviceProperties2
#define vkGetPhysicalDeviceQueueFamilyProperties pes13_dispatch_vkGetPhysicalDeviceQueueFamilyProperties
#define vkGetPhysicalDeviceQueueFamilyProperties2 pes13_dispatch_vkGetPhysicalDeviceQueueFamilyProperties2
#define vkGetPhysicalDeviceSurfaceCapabilitiesKHR pes13_dispatch_vkGetPhysicalDeviceSurfaceCapabilitiesKHR
#define vkGetPhysicalDeviceSurfaceFormatsKHR pes13_dispatch_vkGetPhysicalDeviceSurfaceFormatsKHR
#define vkGetPhysicalDeviceSurfacePresentModesKHR pes13_dispatch_vkGetPhysicalDeviceSurfacePresentModesKHR
#define vkGetPhysicalDeviceSurfaceSupportKHR pes13_dispatch_vkGetPhysicalDeviceSurfaceSupportKHR
#define vkAcquireNextImageKHR pes13_dispatch_vkAcquireNextImageKHR
#define vkAllocateCommandBuffers pes13_dispatch_vkAllocateCommandBuffers
#define vkAllocateDescriptorSets pes13_dispatch_vkAllocateDescriptorSets
#define vkAllocateMemory pes13_dispatch_vkAllocateMemory
#define vkBeginCommandBuffer pes13_dispatch_vkBeginCommandBuffer
#define vkBindBufferMemory pes13_dispatch_vkBindBufferMemory
#define vkBindImageMemory pes13_dispatch_vkBindImageMemory
#define vkCmdBeginQuery pes13_dispatch_vkCmdBeginQuery
#define vkCmdBeginRenderPass pes13_dispatch_vkCmdBeginRenderPass
#define vkCmdBindDescriptorSets pes13_dispatch_vkCmdBindDescriptorSets
#define vkCmdBindIndexBuffer pes13_dispatch_vkCmdBindIndexBuffer
#define vkCmdBindPipeline pes13_dispatch_vkCmdBindPipeline
#define vkCmdBlitImage pes13_dispatch_vkCmdBlitImage
#define vkCmdClearColorImage pes13_dispatch_vkCmdClearColorImage
#define vkCmdClearDepthStencilImage pes13_dispatch_vkCmdClearDepthStencilImage
#define vkCmdCopyBufferToImage pes13_dispatch_vkCmdCopyBufferToImage
#define vkCmdCopyImage pes13_dispatch_vkCmdCopyImage
#define vkCmdCopyImageToBuffer pes13_dispatch_vkCmdCopyImageToBuffer
#define vkCmdDispatch pes13_dispatch_vkCmdDispatch
#define vkCmdDraw pes13_dispatch_vkCmdDraw
#define vkCmdDrawIndexed pes13_dispatch_vkCmdDrawIndexed
#define vkCmdEndQuery pes13_dispatch_vkCmdEndQuery
#define vkCmdEndRenderPass pes13_dispatch_vkCmdEndRenderPass
#define vkCmdPipelineBarrier pes13_dispatch_vkCmdPipelineBarrier
#define vkCmdPushConstants pes13_dispatch_vkCmdPushConstants
#define vkCmdResetQueryPool pes13_dispatch_vkCmdResetQueryPool
#define vkCmdResolveImage pes13_dispatch_vkCmdResolveImage
#define vkCmdSetDepthBias pes13_dispatch_vkCmdSetDepthBias
#define vkCmdSetScissor pes13_dispatch_vkCmdSetScissor
#define vkCmdSetStencilCompareMask pes13_dispatch_vkCmdSetStencilCompareMask
#define vkCmdSetStencilReference pes13_dispatch_vkCmdSetStencilReference
#define vkCmdSetStencilWriteMask pes13_dispatch_vkCmdSetStencilWriteMask
#define vkCmdSetViewport pes13_dispatch_vkCmdSetViewport
#define vkCmdUpdateBuffer pes13_dispatch_vkCmdUpdateBuffer
#define vkCmdWriteTimestamp pes13_dispatch_vkCmdWriteTimestamp
#define vkCreateBuffer pes13_dispatch_vkCreateBuffer
#define vkCreateCommandPool pes13_dispatch_vkCreateCommandPool
#define vkCreateComputePipelines pes13_dispatch_vkCreateComputePipelines
#define vkCreateDescriptorPool pes13_dispatch_vkCreateDescriptorPool
#define vkCreateDescriptorSetLayout pes13_dispatch_vkCreateDescriptorSetLayout
#define vkCreateFence pes13_dispatch_vkCreateFence
#define vkCreateFramebuffer pes13_dispatch_vkCreateFramebuffer
#define vkCreateGraphicsPipelines pes13_dispatch_vkCreateGraphicsPipelines
#define vkCreateImage pes13_dispatch_vkCreateImage
#define vkCreateImageView pes13_dispatch_vkCreateImageView
#define vkCreatePipelineCache pes13_dispatch_vkCreatePipelineCache
#define vkCreatePipelineLayout pes13_dispatch_vkCreatePipelineLayout
#define vkCreateQueryPool pes13_dispatch_vkCreateQueryPool
#define vkCreateRenderPass pes13_dispatch_vkCreateRenderPass
#define vkCreateSampler pes13_dispatch_vkCreateSampler
#define vkCreateSemaphore pes13_dispatch_vkCreateSemaphore
#define vkCreateShaderModule pes13_dispatch_vkCreateShaderModule
#define vkCreateSwapchainKHR pes13_dispatch_vkCreateSwapchainKHR
#define vkDestroyBuffer pes13_dispatch_vkDestroyBuffer
#define vkDestroyCommandPool pes13_dispatch_vkDestroyCommandPool
#define vkDestroyDescriptorPool pes13_dispatch_vkDestroyDescriptorPool
#define vkDestroyDescriptorSetLayout pes13_dispatch_vkDestroyDescriptorSetLayout
#define vkDestroyFence pes13_dispatch_vkDestroyFence
#define vkDestroyFramebuffer pes13_dispatch_vkDestroyFramebuffer
#define vkDestroyImage pes13_dispatch_vkDestroyImage
#define vkDestroyImageView pes13_dispatch_vkDestroyImageView
#define vkDestroyPipeline pes13_dispatch_vkDestroyPipeline
#define vkDestroyPipelineCache pes13_dispatch_vkDestroyPipelineCache
#define vkDestroyPipelineLayout pes13_dispatch_vkDestroyPipelineLayout
#define vkDestroyQueryPool pes13_dispatch_vkDestroyQueryPool
#define vkDestroyRenderPass pes13_dispatch_vkDestroyRenderPass
#define vkDestroySampler pes13_dispatch_vkDestroySampler
#define vkDestroySemaphore pes13_dispatch_vkDestroySemaphore
#define vkDestroyShaderModule pes13_dispatch_vkDestroyShaderModule
#define vkDestroySwapchainKHR pes13_dispatch_vkDestroySwapchainKHR
#define vkDeviceWaitIdle pes13_dispatch_vkDeviceWaitIdle
#define vkEndCommandBuffer pes13_dispatch_vkEndCommandBuffer
#define vkFreeDescriptorSets pes13_dispatch_vkFreeDescriptorSets
#define vkFreeMemory pes13_dispatch_vkFreeMemory
#define vkGetBufferMemoryRequirements pes13_dispatch_vkGetBufferMemoryRequirements
#define vkGetDeviceQueue pes13_dispatch_vkGetDeviceQueue
#define vkGetFenceStatus pes13_dispatch_vkGetFenceStatus
#define vkGetImageMemoryRequirements pes13_dispatch_vkGetImageMemoryRequirements
#define vkGetPipelineCacheData pes13_dispatch_vkGetPipelineCacheData
#define vkGetQueryPoolResults pes13_dispatch_vkGetQueryPoolResults
#define vkGetSwapchainImagesKHR pes13_dispatch_vkGetSwapchainImagesKHR
#define vkMapMemory pes13_dispatch_vkMapMemory
#define vkQueuePresentKHR pes13_dispatch_vkQueuePresentKHR
#define vkQueueSubmit pes13_dispatch_vkQueueSubmit
#define vkResetCommandBuffer pes13_dispatch_vkResetCommandBuffer
#define vkResetCommandPool pes13_dispatch_vkResetCommandPool
#define vkResetFences pes13_dispatch_vkResetFences
#define vkUnmapMemory pes13_dispatch_vkUnmapMemory
#define vkUpdateDescriptorSets pes13_dispatch_vkUpdateDescriptorSets
#define vkWaitForFences pes13_dispatch_vkWaitForFences

extern "C"
{
    // The one that is not loaded from anything else: it comes out of the
    // library, and everything else comes out of it.
    extern PFN_vkGetInstanceProcAddr vkGetInstanceProcAddrFn;

#define PES13_VK_GLOBAL(name)   extern PFN_##name name;
#define PES13_VK_INSTANCE(name) extern PFN_##name name;
#define PES13_VK_DEVICE(name)   extern PFN_##name name;
#include "vulkan_functions.inc"
#undef PES13_VK_GLOBAL
#undef PES13_VK_INSTANCE
#undef PES13_VK_DEVICE
}

#include <string>

namespace vk::loader
{
    // Opens the implementation -- the player's driver where there is one,
    // the system's otherwise -- and loads what can be loaded without an
    // instance. Safe to call more than once; only the first does anything.
    bool Open(std::string& error);
    bool Opened();

    // After vkCreateInstance and after vkCreateDevice. Entry points an
    // extension owns come back null when the extension is not there, which
    // is what the callers already check for.
    void LoadInstance(VkInstance instance);
    bool LoadDevice(VkDevice device);
    // The device is about to be destroyed: its entry points go back to the
    // instance's, which stay valid.
    void ForgetDevice();
    // The instance is gone: reset instance/device dispatch to global entry points.
    void ForgetInstance();

    // What was opened, for the log ("the system's libvulkan.so", a driver's
    // file name).
    const char* Description();
    // How many of the entry points the runtime wants this implementation has.
    // A driver missing one the renderer needs would otherwise crash on a null
    // pointer somewhere far from here.
    uint32_t Missing();
}

#endif  // PES13_VULKAN_DYNAMIC && PES13_HAVE_VULKAN
