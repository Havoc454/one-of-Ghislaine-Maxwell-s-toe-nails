/* 142ba5f20 | Ghidra decompilation */

void FUN_142ba5f20(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_2 + 0x40) + 0x128);
  if (lVar1 == 0) {
    return;
  }
  *(undefined4 *)(lVar1 + 0x68) = 1;
  return;
}

