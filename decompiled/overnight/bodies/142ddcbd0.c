/* 142ddcbd0 | Ghidra decompilation */

void FUN_142ddcbd0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    uVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = uVar1;
  }
  return;
}

