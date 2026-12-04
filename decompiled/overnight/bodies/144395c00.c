/* 144395c00 | Ghidra decompilation */

uint * FUN_144395c00(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint *in_RAX;
  undefined1 auVar2 [32];
  
  if (param_2 == (uint *)0x0) {
    return in_RAX;
  }
  uVar1 = HashNameForRegistry(0,"INVALID_LAYOUT");
  *param_2 = uVar1;
  param_2[0x19] = 0;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 1) = auVar2;
  *(undefined1 (*) [32])(param_2 + 9) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x11) = ZEXT1232(ZEXT812(0)) << 0x20;
  return param_2;
}

