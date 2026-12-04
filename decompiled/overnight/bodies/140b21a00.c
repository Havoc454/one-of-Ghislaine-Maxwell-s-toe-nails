/* 140b21a00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * thunk_FUN_140b21a10(longlong param_1,longlong *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined *apuStack_70 [4];
  undefined *puStack_50;
  undefined1 *apuStack_48 [2];
  uint uStack_38;
  
  lVar4 = *param_2;
  apuStack_70[0] = &UNK_140b21a3a;
  puVar3 = (undefined8 *)FUN_1407dfe50(*(undefined8 *)(lVar4 + 0xa0));
  if (puVar3 != (undefined8 *)0x0) {
    apuStack_70[0] = &UNK_140b21a55;
    InitObject_VTable_1466781c0_140b21b70(puVar3,lVar4);
    *puVar3 = &UNK_1466781c0;
  }
  apuStack_70[0] = &UNK_140b21a73;
  FUN_144ff2000(puVar3,param_2[1]);
  apuStack_70[0] = &UNK_140b21a87;
  apuStack_70[3] = (undefined *)FUN_140b21b30(param_1 + 0x1c);
  puStack_50 = (undefined *)(param_1 + 0xc);
  (**(code **)(*_DAT_149fe6508 + 0x18))(_DAT_149fe6508,*(undefined4 *)(param_1 + 8),puVar3,param_2);
  uVar1 = *(uint *)(param_1 + 0x1c);
  puStack_50 = &UNK_140b21acc;
  lVar4 = FUN_145647140();
  lVar4 = -lVar4;
  apuStack_48[1] = (undefined1 *)((longlong)apuStack_48 + lVar4);
  uStack_38 = uVar1;
  *(undefined **)((longlong)apuStack_70 + lVar4) = &UNK_140b21aec;
  FUN_144ff2510(param_1 + 0x1c,param_2);
  if ((ulonglong)uVar1 != 0) {
    lVar5 = 0;
    do {
      uVar2 = *(undefined8 *)((longlong)apuStack_48 + lVar5 + lVar4);
      *(undefined **)((longlong)apuStack_70 + lVar4) = &UNK_140b21b0e;
      FUN_144ff2930(puVar3,uVar2,1);
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  return puVar3;
}

