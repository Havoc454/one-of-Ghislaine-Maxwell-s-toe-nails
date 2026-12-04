/* 144679c20 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014595d451) */

void FUN_144679c20(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (((*(ulonglong *)(lVar1 + 0xb240) >> 0x20 & 1) == 0) || (2 < *(int *)(lVar1 + 0xb268))) {
    *(ulonglong *)(lVar1 + 0xb240) = *(ulonglong *)(lVar1 + 0xb240) & 0xffffffffffdfffff | 0x200000;
  }
  return;
}

