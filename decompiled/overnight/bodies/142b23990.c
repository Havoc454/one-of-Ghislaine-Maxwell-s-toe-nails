/* 142b23990 | Ghidra decompilation */

undefined8 FUN_142b23990(int *param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_3 + 0x28) == *param_1) && (*(int *)(param_3 + 0xc) == param_1[1])) {
    **(undefined4 **)(param_1 + 2) = *(undefined4 *)(param_3 + 0x14);
    uVar1 = 0;
  }
  return uVar1;
}

