/* 140ba7e60 | Ghidra decompilation */

void thunk_FUN_14173b140(longlong param_1,BufferedGameFile *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  void *destination;
  longlong lVar11;
  void *pvVar12;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  iVar2 = FUN_1403d28b0(uVar1);
  iVar3 = FUN_140311770(uVar1);
  iVar4 = FUN_140311780(uVar1);
  iVar5 = FUN_140311790(uVar1);
  iVar6 = FUN_1403117a0(uVar1);
  uVar7 = FUN_141109610(uVar1);
  destination = (void *)(param_1 + 0xc);
  if (iVar4 != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)(param_1 + 0x10);
  }
  if (iVar2 == 2) {
    lVar11 = 4;
    pvVar12 = destination;
  }
  else {
    if (iVar2 != 1) goto code_r0x00014173b1e1;
    ReadBufferedGameFile(param_2,destination,4);
    lVar11 = 8;
    pvVar12 = (void *)((longlong)destination + 4);
  }
  ReadBufferedGameFile(param_2,pvVar12,4);
  destination = (void *)((longlong)destination + lVar11);
code_r0x00014173b1e1:
  if (iVar5 != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)((longlong)destination + 4);
  }
  if (iVar6 != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)((longlong)destination + 4);
  }
  uVar8 = uVar7;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)((longlong)destination + 4);
  }
  for (; uVar8 != 0; uVar8 = uVar8 - 1) {
    ReadBufferedGameFile(param_2,destination,4);
    destination = (void *)((longlong)destination + 4);
  }
  uVar8 = (uVar7 * 2 | 7) + 1 >> 3;
  pvVar12 = destination;
  do {
    ReadBufferedGameFile(param_2,pvVar12,4);
    pvVar12 = (void *)((longlong)pvVar12 + 4);
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  if (uVar7 != 0) {
    bVar10 = 0;
    uVar8 = 0;
    do {
      uVar9 = *(uint *)((longlong)destination + (ulonglong)(uVar8 & 0xfffffffc)) >> (bVar10 & 0x18);
      iVar2 = FUN_140311760(uVar9);
      iVar3 = FUN_140311770(uVar9);
      if (iVar2 != 0) {
        ReadBufferedGameFile(param_2,pvVar12,4);
        pvVar12 = (void *)((longlong)pvVar12 + 4);
      }
      if (iVar3 == 1) {
        ReadBufferedGameFile(param_2,pvVar12,4);
        ReadBufferedGameFile(param_2,(void *)((longlong)pvVar12 + 4),4);
        pvVar12 = (void *)((longlong)pvVar12 + 8);
      }
      else if (iVar3 == 2) {
        ReadBufferedGameFile(param_2,pvVar12,4);
        pvVar12 = (void *)((longlong)pvVar12 + 4);
      }
      uVar8 = uVar8 + 1;
      bVar10 = bVar10 + 8;
    } while (uVar7 != uVar8);
  }
  return;
}

