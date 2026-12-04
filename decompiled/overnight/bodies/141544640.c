/* 141544640 | Ghidra decompilation */

void FUN_141544640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 1) = 0xffffffff;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

