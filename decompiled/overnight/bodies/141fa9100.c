/* 141fa9100 | Ghidra decompilation */

void FUN_141fa9100(undefined8 param_1,undefined1 *param_2)

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined1 *)0x0) {
    return;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  auVar1 = ZEXT816(0);
  *param_2 = 1;
  *(undefined1 (*) [16])(param_2 + 0x38) = auVar1;
  *(undefined8 *)(param_2 + 0x48) = 0xffffffff00000000;
  auVar1 = vpcmpeqd_avx(auVar1,auVar1);
  *(undefined4 *)(param_2 + 0x48) = 0;
  param_2[0x50] = 0;
  *(undefined1 (*) [16])(param_2 + 0x18) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x25) = auVar1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory(*(longlong *)(param_2 + 0x40));
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  return;
}

