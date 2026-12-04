/* 1445fede0 | Ghidra decompilation */

undefined8 * FUN_1445fede0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647ba0_1457d2be0();
  *param_2 = &UNK_146647f20;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0x4c) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x54) = 0;
  return param_2;
}

