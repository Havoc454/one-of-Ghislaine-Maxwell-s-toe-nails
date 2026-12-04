/* 1428de710 | Ghidra decompilation */

void FUN_1428de710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined2 *)(param_2 + 1) = 0;
  *param_2 = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  return;
}

