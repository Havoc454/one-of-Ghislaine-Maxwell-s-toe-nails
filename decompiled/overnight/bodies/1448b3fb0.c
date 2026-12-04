/* 1448b3fb0 | Ghidra decompilation */

void FUN_1448b3fb0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if ((*(longlong *)(param_2 + 0x18) != 0) && (*(longlong *)(param_2 + 0x20) != 0)) {
    lVar2 = *param_1;
    uVar1 = *(uint *)(lVar2 + 4);
    *(uint *)(lVar2 + 4) = uVar1 + 1;
    *(longlong *)(*(longlong *)(lVar2 + 8) + (ulonglong)uVar1 * 8) = param_2 + 0x18;
  }
  return;
}

