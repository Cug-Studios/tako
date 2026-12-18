package tako.internal;

import cpp.Callable;
import cpp.Int64;
import cpp.UInt32;

@:buildXml('<include name="${haxelib:tako}/project/Build.xml" />')
@:include('tako.h')
extern class NativeAPI
{
  @:native('tako::ApplicationStart')
  static function ApplicationStart():Int;

  @:native('tako::ApplicationSetCallbacks')
  static function ApplicationSetCallbacks(init:Callable<Void->Void>, iterate:Callable<Void->Void>, event:Callable<UIntPtr->Void>, quit:Callable<Void->Void>):Void;

  @:native('tako::ApplicationGetTicks')
  static function ApplicationGetTicks():Int64;

  @:native('tako::ApplicationGetTicksNS')
  static function ApplicationGetTicksNS():Int64;

  @:native('tako::EventGetType')
  static function EventGetType(address:UIntPtr):UInt32;
}

@:native('uintptr_t')
extern class UIntPtr {}