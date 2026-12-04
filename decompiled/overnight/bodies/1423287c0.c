/* 1423287c0 | Ghidra decompilation */

longlong FUN_1423287c0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_142328860();
  FUN_142328860(param_2 + 0xe0);
  *(undefined8 *)(param_2 + 0x1c0) = 0;
  *(undefined8 *)(param_2 + 0x1c8) = 0;
  FUN_144dd57c0(&uStack_38,0,NoOp_140004380,0,0);
  *(undefined8 *)(param_2 + 0x1d0) = uStack_38;
  *(undefined8 *)(param_2 + 0x1d8) = uStack_30;
  *(undefined8 *)(param_2 + 0x1e0) = uStack_28;
  *(code **)(param_2 + 0x1e8) = FUN_144fd1ab0;
  *(undefined8 *)(param_2 + 0x1f0) = 0;
  return param_2;
}

