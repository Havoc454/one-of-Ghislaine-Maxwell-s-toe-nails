/* 141a4b210 | Ghidra decompilation */

void thunk_FUN_141a4b220(longlong param_1,BufferedGameFile *param_2)

{
  uint *destination;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  longlong lVar7;
  
  ReadBufferedGameFile(param_2,(void *)(param_1 + 8),4);
  destination = (uint *)(param_1 + 0xc);
  ReadBufferedGameFile(param_2,destination,0x10);
  if (*(int *)(param_1 + 8) != 0) {
    return;
  }
  piVar6 = (int *)(param_1 + 0x1c);
  lVar7 = 0x20;
  if ((*destination & 3) != 2) {
    if ((*destination & 3) != 1) goto code_r0x000141a4b297;
    ReadBufferedGameFile(param_2,piVar6,4);
    ReadBufferedGameFile(param_2,(void *)(param_1 + 0x20),4);
    piVar6 = (int *)(param_1 + 0x24);
    lVar7 = 0x28;
    if (*(int *)(param_1 + 0x1c) == 3) goto code_r0x000141a4b297;
  }
  ReadBufferedGameFile(param_2,piVar6,4);
  piVar6 = (int *)(param_1 + lVar7);
code_r0x000141a4b297:
  uVar1 = *destination;
  if ((uVar1 & 0xc) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = *destination;
    piVar6 = piVar6 + 1;
  }
  if ((uVar1 & 0x30) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = *destination;
    piVar6 = piVar6 + 1;
  }
  if ((uVar1 & 0xc0) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = *destination;
    piVar6 = piVar6 + 1;
  }
  if ((uVar1 & 0x300) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = *destination;
    piVar6 = piVar6 + 1;
  }
  if ((uVar1 & 0xc00) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = *destination;
    piVar6 = piVar6 + 1;
  }
  if ((uVar1 & 0x3000) != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    piVar6 = piVar6 + 1;
  }
  ReadBufferedGameFile(param_2,piVar6,4);
  iVar3 = *piVar6;
  piVar4 = piVar6 + 1;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,piVar4,4);
    uVar1 = piVar6[1];
    uVar5 = 0;
    piVar6 = piVar6 + 2;
    do {
      ReadBufferedGameFile(param_2,piVar6,4);
      piVar4 = piVar6 + 1;
      if ((3 << (uVar5 & 0x1f) & uVar1) >> (uVar5 & 0x1f) != 0) {
        ReadBufferedGameFile(param_2,piVar4,4);
        piVar4 = piVar6 + 2;
      }
      uVar5 = uVar5 + 2;
      iVar3 = iVar3 + -1;
      piVar6 = piVar4;
    } while (iVar3 != 0);
  }
  ReadBufferedGameFile(param_2,piVar4,4);
  iVar3 = *piVar4;
  piVar6 = piVar4 + 1;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = piVar4[1];
    piVar6 = piVar4 + 2;
    uVar5 = 0;
    do {
      ReadBufferedGameFile(param_2,piVar6,4);
      piVar4 = piVar6 + 1;
      lVar7 = 8;
      uVar2 = (3 << (uVar5 & 0x1f) & uVar1) >> (uVar5 & 0x1f);
      if (uVar2 == 2) {
code_r0x000141a4b543:
        ReadBufferedGameFile(param_2,piVar4,4);
        piVar6 = (int *)((longlong)piVar6 + lVar7);
      }
      else {
        if (uVar2 == 1) {
          ReadBufferedGameFile(param_2,piVar4,4);
          ReadBufferedGameFile(param_2,piVar6 + 2,4);
          piVar4 = piVar6 + 3;
          lVar7 = 0x10;
          goto code_r0x000141a4b543;
        }
        piVar6 = piVar4;
      }
      uVar5 = uVar5 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  ReadBufferedGameFile(param_2,piVar6,4);
  iVar3 = *piVar6;
  piVar4 = piVar6 + 1;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,piVar4,4);
    uVar1 = piVar6[1];
    uVar5 = 0;
    piVar6 = piVar6 + 2;
    do {
      ReadBufferedGameFile(param_2,piVar6,4);
      piVar4 = piVar6 + 1;
      lVar7 = 8;
      uVar2 = (3 << (uVar5 & 0x1f) & uVar1) >> (uVar5 & 0x1f);
      if (uVar2 == 2) {
code_r0x000141a4b5ba:
        ReadBufferedGameFile(param_2,piVar4,4);
        piVar4 = (int *)((longlong)piVar6 + lVar7);
      }
      else if (uVar2 == 1) {
        ReadBufferedGameFile(param_2,piVar4,4);
        ReadBufferedGameFile(param_2,piVar6 + 2,4);
        ReadBufferedGameFile(param_2,piVar6 + 3,4);
        piVar4 = piVar6 + 4;
        lVar7 = 0x14;
        goto code_r0x000141a4b5ba;
      }
      uVar5 = uVar5 + 2;
      iVar3 = iVar3 + -1;
      piVar6 = piVar4;
    } while (iVar3 != 0);
  }
  ReadBufferedGameFile(param_2,piVar4,4);
  iVar3 = *piVar4;
  piVar6 = piVar4 + 1;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,piVar6,4);
    uVar1 = piVar4[1];
    piVar6 = piVar4 + 2;
    uVar5 = 0;
    do {
      ReadBufferedGameFile(param_2,piVar6,4);
      piVar4 = piVar6 + 1;
      uVar2 = (3 << (uVar5 & 0x1f) & uVar1) >> (uVar5 & 0x1f);
      if (uVar2 == 2) {
        lVar7 = 8;
code_r0x000141a4b698:
        ReadBufferedGameFile(param_2,piVar4,4);
        piVar6 = (int *)((longlong)piVar6 + lVar7);
      }
      else {
        if (uVar2 == 1) {
          ReadBufferedGameFile(param_2,piVar4,4);
          ReadBufferedGameFile(param_2,piVar6 + 2,4);
          ReadBufferedGameFile(param_2,piVar6 + 3,4);
          piVar4 = piVar6 + 4;
          lVar7 = 0x14;
          goto code_r0x000141a4b698;
        }
        piVar6 = piVar4;
      }
      uVar5 = uVar5 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  ReadBufferedGameFile(param_2,piVar6,4);
  iVar3 = *piVar6;
  if (iVar3 != 0) {
    ReadBufferedGameFile(param_2,piVar6 + 1,4);
    uVar1 = piVar6[1];
    uVar5 = 0;
    piVar6 = piVar6 + 2;
    do {
      ReadBufferedGameFile(param_2,piVar6,4);
      piVar4 = piVar6 + 1;
      if ((3 << (uVar5 & 0x1f) & uVar1) >> (uVar5 & 0x1f) != 0) {
        ReadBufferedGameFile(param_2,piVar4,4);
        piVar4 = piVar6 + 2;
      }
      uVar5 = uVar5 + 2;
      iVar3 = iVar3 + -1;
      piVar6 = piVar4;
    } while (iVar3 != 0);
  }
  return;
}

