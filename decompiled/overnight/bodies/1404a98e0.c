/* 1404a98e0 | Ghidra decompilation */

/* WARNING: Type propagation algorithm not settling */

byte thunk_FUN_1404a98f0(void *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined *apuStack_70 [4];
  undefined *puStack_50;
  int aiStack_48 [2];
  undefined1 *puStack_40;
  undefined8 uStack_38;
  int iStack_2c;
  
  apuStack_70[0] = &UNK_1404a990b;
  lVar5 = FUN_144ecb080();
  if ((lVar5 != 0) && ((*(byte *)(lVar5 + 0x91) & 2) != 0)) {
    return 3;
  }
  if (((*(uint *)((longlong)param_1 + 0xb4) & 0x3e) == 6) ||
     ((*(byte *)((longlong)param_1 + 0x101) & 0x40) != 0)) {
    return (*(byte *)((longlong)param_1 + 0x102) & 8) == 0 ^ 3;
  }
  lVar5 = *(longlong *)((longlong)param_1 + 0x20);
  if ((*(uint *)(lVar5 + 0x50) >> 0x13 & 1) != 0) {
    apuStack_70[0] = &UNK_1404a9a36;
    FUN_1400497c0(lVar5,aiStack_48);
    if ((aiStack_48[0] != 0) && ((*(byte *)((longlong)param_1 + 0xb0) & 2) == 0)) {
      apuStack_70[0] = &UNK_1404a9a63;
      bVar7 = EntityHasAnyModelTag
                        (param_1,(ulonglong *)&ModelTagMask_ForceDisableAutoStartAnimation);
      if (!bVar7) {
        return 3;
      }
    }
  }
  puStack_50 = &UNK_1404a9950;
  lVar6 = FUN_145647140();
  lVar6 = -lVar6;
  puStack_40 = (undefined1 *)((longlong)aiStack_48 + lVar6);
  aiStack_48[0] = 1;
  aiStack_48[1] = 0;
  uStack_38 = 0;
  uVar1 = *(undefined8 *)((longlong)param_1 + 0x20);
  *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_1404a997d;
  cVar4 = FUN_1404a9b00(uVar1);
  if (cVar4 != '\0') {
    return 3;
  }
  *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_1404a999c;
  FUN_1404a9aa0(lVar5,&iStack_2c);
  iVar3 = iStack_2c;
  *(undefined **)((longlong)apuStack_70 + lVar6) = &UNK_1404a99b2;
  FUN_1404a9ad0(lVar5,&iStack_2c);
  if ((*(char *)((longlong)param_1 + 0x30) == '\x04') ||
     (*(char *)((longlong)param_1 + 0x30) == '\x01')) {
    uVar2 = *(uint *)((longlong)param_1 + 0xb4) >> 1;
    bVar7 = false;
    if ((0x17 < (uVar2 & 0x1f)) || ((0x820100U >> (uVar2 & 0x1f) & 1) == 0))
    goto code_r0x0001404a99e6;
    if ((*(byte *)((longlong)param_1 + 0xd2) & 2) != 0) {
      bVar7 = *(int *)((longlong)param_1 + 0xd4) != -1;
      goto code_r0x0001404a99e6;
    }
  }
  bVar7 = false;
code_r0x0001404a99e6:
  if (iStack_2c == 0 && iVar3 == 0) {
    return 1;
  }
  return (bVar7 ^ 1U) * '\x02' + 1;
}

