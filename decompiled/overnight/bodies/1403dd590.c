/* 1403dd590 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1403dd5a0(void)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = *(longlong *)(_DAT_149fe6500 + 0x198);
  uVar2 = *(uint *)(lVar1 + 0xb4) | *(uint *)(lVar1 + 100);
  if (uVar2 == 0) {
    return (ulonglong)(*(int *)(lVar1 + 0x74) != 0);
  }
  return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
}

