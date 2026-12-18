<?xml version="1.0" encoding="ASCII"?>
<ResourceModel:App xmi:version="2.0" xmlns:xmi="http://www.omg.org/XMI" xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance" xmlns:ResourceModel="http://www.infineon.com/Davex/Resource.ecore" name="PRINTF_ASCLIN" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0" description="This APP provides printf() and scanf() functionality using ASCLIN module" mode="NOTSHARABLE" version="4.1.6" minDaveVersion="4.2.4" instanceLabel="PRINTF_ASCLIN_0" appLabel="">
  <properties singleton="true" provideInit="true"/>
  <virtualSignals name="TX" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx" hwSignal="atx" hwResource="//@hwResources.0" visible="true"/>
  <virtualSignals name="TX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx_pad" hwSignal="pad" hwResource="//@hwResources.1" visible="true"/>
  <virtualSignals name="RX" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx" hwSignal="arx" hwResource="//@hwResources.0" visible="true"/>
  <virtualSignals name="RX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx_pad" hwSignal="pad" hwResource="//@hwResources.2" visible="true"/>
  <virtualSignals name="TX pin_signal" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_atx_pad" hwSignal="pin" hwResource="//@hwResources.3"/>
  <virtualSignals name="RX pin_signal" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_arx_pad" hwSignal="pin" hwResource="//@hwResources.4"/>
  <requiredApps URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/appres_clock" requiredAppName="CLOCK" requiringMode="SHARABLE">
    <downwardMapList xsi:type="ResourceModel:App" href="../../CLOCK/v4_1_16/CLOCK_0.app#/"/>
  </requiredApps>
  <hwResources name="Channel" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/hwres_asclin_channel" resourceGroupUri="peripheral/asclin/*/asclin" mResGrpUri="peripheral/asclin/*/asclin">
    <downwardMapList xsi:type="ResourceModel:ResourceGroup" href="../../../HW_RESOURCES/ASCLIN0/ASCLIN0_0.dd#//@provided.0"/>
  </hwResources>
  <hwResources name="TX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/hwres_port_pin_atx" resourceGroupUri="port/p/*/pad/*" mResGrpUri="port/p/*/pad/*">
    <downwardMapList xsi:type="ResourceModel:ResourceGroup" href="../../../HW_RESOURCES/P14/P14_14.dd#//@provided.51"/>
  </hwResources>
  <hwResources name="RX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/hwres_port_pin_arx" resourceGroupUri="port/p/*/pad/*" mResGrpUri="port/p/*/pad/*">
    <downwardMapList xsi:type="ResourceModel:ResourceGroup" href="../../../HW_RESOURCES/P14/P14_14.dd#//@provided.29"/>
  </hwResources>
  <hwResources name="TX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_hwres_port_pin_atx" resourceGroupUri="devicepackage/0/b16" constraintType="GLOBAL_RESOURCE" mResGrpUri="devicepackage/0/*">
    <downwardMapList xsi:type="ResourceModel:ResourceGroup" href="../../../HW_RESOURCES/DEVICEPACKAGE/DEVICEPACKAGE_0.dd#//@provided.2"/>
  </hwResources>
  <hwResources name="RX pin" URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_hwres_port_pin_arx" resourceGroupUri="devicepackage/0/a15" constraintType="GLOBAL_RESOURCE" mResGrpUri="devicepackage/0/*">
    <downwardMapList xsi:type="ResourceModel:ResourceGroup" href="../../../HW_RESOURCES/DEVICEPACKAGE/DEVICEPACKAGE_0.dd#//@provided.3"/>
  </hwResources>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx_pad" systemDefined="true" sourceSignal="TX" targetSignal="TX pin" srcVirtualSignal="//@virtualSignals.0" targetVirtualSignal="//@virtualSignals.1"/>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx_pad/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx" systemDefined="true" sourceSignal="RX pin" targetSignal="RX" srcVirtualSignal="//@virtualSignals.3" targetVirtualSignal="//@virtualSignals.2"/>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx_pad/http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_atx_pad" systemDefined="true" sourceSignal="TX pin" targetSignal="TX pin_signal" srcVirtualSignal="//@virtualSignals.1" targetVirtualSignal="//@virtualSignals.4"/>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_atx_pad/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_atx_pad" systemDefined="true" sourceSignal="TX pin_signal" targetSignal="TX pin" srcVirtualSignal="//@virtualSignals.4" targetVirtualSignal="//@virtualSignals.1"/>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx_pad/http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_arx_pad" systemDefined="true" sourceSignal="RX pin" targetSignal="RX pin_signal" srcVirtualSignal="//@virtualSignals.3" targetVirtualSignal="//@virtualSignals.5"/>
  <connections URI="http://resources/4.1.6/app/PRINTF_ASCLIN/0/http://resources/4.1.6/app/PRINTF_ASCLIN/0/__pin_vs_asclin_arx_pad/http://resources/4.1.6/app/PRINTF_ASCLIN/0/vs_asclin_arx_pad" systemDefined="true" sourceSignal="RX pin_signal" targetSignal="RX pin" srcVirtualSignal="//@virtualSignals.5" targetVirtualSignal="//@virtualSignals.3"/>
</ResourceModel:App>
