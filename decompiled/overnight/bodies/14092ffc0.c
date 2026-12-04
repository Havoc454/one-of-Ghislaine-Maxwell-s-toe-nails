/* 14092ffc0 | Ghidra decompilation */

void thunk_FUN_14092ffd0(longlong param_1)

{
  byte *pbVar1;
  
  FUN_141285630(param_1 + 0x10,param_1 + 0x10,param_1 + 0x20);
  if (*(int *)(param_1 + 0x24) != 0) {
    pbVar1 = (byte *)(*(longlong *)(param_1 + 0x28) + 0x39);
    *pbVar1 = *pbVar1 | 1;
  }
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}

