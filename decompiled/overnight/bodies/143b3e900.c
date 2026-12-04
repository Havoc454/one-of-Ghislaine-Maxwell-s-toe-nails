/* 143b3e900 | Ghidra decompilation */

bool thunk_FUN_143b3e910(undefined4 *param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 *puVar5;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  lVar4 = FUN_144f93d60(*(undefined4 *)(param_2 + 0x24),*(undefined8 *)(param_2 + 0x28),5);
  if (lVar4 == 0) {
    lVar4 = AllocateGameMemory16(0x90);
    InitObject_VTable_146625d90_145897080(lVar4);
    *(undefined1 *)(lVar4 + 0x88) = 1;
    FUN_1417aabd0(param_2,lVar4);
  }
  uVar1 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 2) + 0x48) + 0x78);
  *(uint *)(lVar4 + 8) = uVar1;
  if (*(char *)(*(longlong *)(*(longlong *)(param_1 + 2) + 0x48) + 0x7c) == '\0') {
    *(uint *)(lVar4 + 8) = uVar1 | 0x100;
  }
  FUN_140aed820(lVar4 + 0x10);
  uStack_54 = 0x19;
  FUN_140aed770(&puStack_50,lVar4 + 0x14,&uStack_54);
  *(undefined4 *)(lVar4 + 0x14) = puStack_50._0_4_;
  uStack_54 = *(undefined4 *)(param_2 + 0x14);
  pcStack_48 = FUN_143b3ec80;
  pcStack_40 = FUN_1413b41f0;
  pcStack_38 = NoOp_140004380;
  puStack_50 = &uStack_54;
  FUN_1402e5b80(4,&puStack_50);
  lVar4 = FUN_143b3eac0(*param_1);
  if (lVar4 != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    puVar5 = (undefined4 *)FUN_142b17d40(lVar4 + 0x1f8,param_1 + 4);
    *puVar5 = uVar2;
    if (((*(byte *)(*(longlong *)(param_1 + 2) + 1) & 8) != 0) &&
       (iVar3 = *(int *)(*(longlong *)(param_1 + 2) + 0x50), iVar3 != 0)) {
      FUN_143b3eb80(lVar4,iVar3,param_2);
    }
  }
  return lVar4 != 0;
}

