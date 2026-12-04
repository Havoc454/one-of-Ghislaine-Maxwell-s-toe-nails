/* 1433c2b30 | Ghidra decompilation */

void FUN_1433c2b30(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  uint uStack_24;
  uint *puStack_20;
  undefined *puStack_18;
  code *pcStack_10;
  code *pcStack_8;
  
  lVar1 = *param_1;
  if (((*(uint *)(lVar1 + 0xd0) & 0x1fc0000) == 0x180000) &&
     (*(longlong *)(lVar1 + 0x740) == param_2)) {
    puStack_20 = &uStack_24;
    uStack_24 = (uint)((ulonglong)(lVar1 - *plRam000000014ab56668) /
                      (ulonglong)*(uint *)(plRam000000014ab56668 + 1)) & 0x1ffff;
    uStack_24 = *(uint *)(plRam000000014ab56668[5] + (ulonglong)uStack_24 * 4) & 0xfffe0000 |
                uStack_24;
    puStack_18 = &UNK_1433c2bd0;
    pcStack_10 = FUN_1413b41f0;
    pcStack_8 = NoOp_140004380;
    FUN_1402e5b80(4);
  }
  return;
}

