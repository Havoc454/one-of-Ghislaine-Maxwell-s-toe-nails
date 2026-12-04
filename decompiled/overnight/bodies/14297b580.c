/* 14297b580 | Ghidra decompilation */

void FUN_14297b580(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *param_2;
    uVar1 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = uVar1;
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  }
  return;
}

