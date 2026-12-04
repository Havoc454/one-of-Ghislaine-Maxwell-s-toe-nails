/* 142336200 | Ghidra decompilation */

undefined8 * FUN_142336200(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7160_1423358e0();
  auVar1 = vmovhps_avx(ZEXT416(0),0x3f847ae147ae147b);
  auVar2 = vmovhps_avx(ZEXT416(0),0x3ff0000000000000);
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x17) = auVar2;
  *(undefined4 *)(param_2 + 0x19) = 0x100;
  *param_2 = &UNK_1461b89a0;
  param_2[1] = &UNK_1461b8aa0;
  param_2[2] = &UNK_1461b8ab0;
  param_2[3] = &UNK_1461b8ac0;
  param_2[4] = &UNK_1461b8ad0;
  param_2[5] = &UNK_1461b8ae0;
  param_2[0x16] = &UNK_1461b8af0;
  return param_2;
}

