/* 1443a2a00 | Ghidra decompilation */

void FUN_1443a2a00(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined *apuStack_60 [4];
  undefined *puStack_40;
  undefined1 auStack_38 [12];
  int iStack_2c;
  
  lVar1 = *(longlong *)(param_1 + 8);
  apuStack_60[0] = &UNK_1443a2aa8;
  AcquireRecursiveGameLock(lVar1 + 0xc18);
  apuStack_60[0] = &UNK_1443a2ab2;
  iVar2 = FUN_1455dcac0(param_1,0);
  puVar6 = auStack_38;
  if (iVar2 == 0) {
    iStack_2c = 0;
    apuStack_60[0] = &UNK_1443a2af2;
    iVar2 = FUN_1455dfea8(*(undefined8 *)(lVar1 + 0xc10),&iStack_2c);
    puVar6 = auStack_38;
    uVar5 = 3;
    if (iStack_2c != 0 && -1 < iVar2) {
      puStack_40 = &UNK_1443a2b21;
      lVar4 = FUN_145647140(3,iStack_2c);
      lVar4 = -lVar4;
      *(undefined **)((longlong)apuStack_60 + lVar4) = &UNK_1443a2b3a;
      iVar3 = FUN_1455dff28(param_1);
      iVar2 = iStack_2c;
      puVar6 = auStack_38 + lVar4;
      if (iVar3 < 0) goto code_r0x0001443a2b74;
      *(undefined **)((longlong)apuStack_60 + lVar4) = &UNK_1443a2b59;
      FUN_1418af1f0(lVar1 + 0xc38,auStack_38 + lVar4,iVar2);
      puVar6 = auStack_38 + lVar4;
      uVar5 = 1;
    }
    *(undefined4 *)(lVar1 + 0x1038) = uVar5;
  }
  else if (iVar2 == -0x7fffbffc) {
    *(undefined4 *)(lVar1 + 0x1038) = 2;
    puVar6 = auStack_38;
  }
  else {
    *(undefined4 *)(lVar1 + 0x1038) = 3;
  }
code_r0x0001443a2b74:
  *(undefined **)(puVar6 + -0x28) = &UNK_1443a2b80;
  FUN_1443a2a30(lVar1);
  *(undefined **)(puVar6 + -0x28) = &UNK_1443a2b88;
  FUN_144d9dab0(lVar1 + 0xc18);
  return;
}

