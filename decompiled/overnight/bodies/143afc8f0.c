/* 143afc8f0 | Ghidra decompilation */

void FUN_143afc8f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    uVar1 = *(undefined8 *)((longlong)param_2 + 0x11);
    *(undefined8 *)(param_1 + 3) = *(undefined8 *)(param_2 + 3);
    *(undefined8 *)((longlong)param_1 + 0x11) = uVar1;
  }
  return;
}

