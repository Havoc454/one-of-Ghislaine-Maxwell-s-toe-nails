/* 1455b0830 | Ghidra decompilation */

undefined4 FUN_1455b0830(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  if (uVar2 < uVar1) {
    if (*(longlong *)(param_2 + 4) != 0) {
      *(undefined8 *)(*(longlong *)(param_2 + 4) + (ulonglong)uVar2 * 8) = param_1;
    }
    param_2[1] = uVar2 + 1;
  }
  return CONCAT31((int3)(uVar1 >> 8),uVar2 < uVar1);
}

