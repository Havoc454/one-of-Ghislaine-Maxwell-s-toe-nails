/* 140db74f0 | Ghidra decompilation */

longlong thunk_FUN_140db7500(longlong param_1,longlong param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  lVar4 = FUN_140db7710(param_2,0);
  uVar3 = *(uint *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x88);
  uVar2 = uVar3 & 3;
  if (uVar2 == 1) {
    piVar8 = (int *)(param_1 + 0x24);
    if (*(int *)(param_1 + 0x20) == -0x4cc77042) {
      *(undefined4 *)(lVar4 + 0x54) = 2;
    }
    else if (*(int *)(param_1 + 0x20) == 0x74d4f959) {
      *(undefined4 *)(lVar4 + 0x54) = 1;
    }
    else {
      *(undefined4 *)(lVar4 + 0x54) = 0;
    }
  }
  else if (uVar2 == 2) {
    cVar1 = FUN_144e29610(uVar5,*(undefined4 *)(param_1 + 0x20),&iStack_34);
    if (cVar1 != '\0') {
      iVar6 = 1;
      if (iStack_34 != 0x74d4f959) {
        iVar6 = (uint)(iStack_34 == -0x4cc77042) * 2;
      }
      *(int *)(lVar4 + 0x54) = iVar6;
    }
    piVar8 = (int *)(param_1 + 0x24);
  }
  else {
    piVar8 = (int *)(param_1 + 0x20);
  }
  uVar3 = uVar3 >> 2 & 3;
  if (uVar3 == 1) {
    iVar6 = *piVar8;
    piVar8 = piVar8 + 1;
    *(int *)(lVar4 + 0x48) = iVar6;
  }
  else if (uVar3 == 2) {
    cVar1 = FUN_144e29610(uVar5,*piVar8,&uStack_38);
    if (cVar1 != '\0') {
      *(undefined4 *)(lVar4 + 0x48) = uStack_38;
    }
    piVar8 = piVar8 + 1;
  }
  if (*(int *)(lVar4 + 0x48) != 0) {
    iVar6 = *(int *)(param_2 + 0x9bc);
    if (iVar6 == *(int *)(param_2 + 0x9b8)) {
      iVar7 = 1;
      if (2 < iVar6 + 1U) {
        iVar7 = iVar6 / 2;
      }
      FUN_144770b30(param_2 + 0x9b8,iVar7 + iVar6);
      iVar6 = *(int *)(param_2 + 0x9bc);
    }
    *(int *)(param_2 + 0x9bc) = iVar6 + 1;
    *(longlong *)(*(longlong *)(param_2 + 0x9c0) + (longlong)iVar6 * 8) = lVar4;
  }
  uVar3 = *(uint *)(param_1 + 0x10) >> 4 & 3;
  if (uVar3 == 1) {
    iVar6 = *piVar8;
    *(int *)(lVar4 + 0x4c) = iVar6;
    if (iVar6 != 0) {
      *(byte *)(lVar4 + 8) = *(byte *)(lVar4 + 8) | 4;
    }
  }
  else if (uVar3 == 2) {
    cVar1 = FUN_144e29610(uVar5,*piVar8,&uStack_3c);
    if (cVar1 != '\0') {
      *(undefined4 *)(lVar4 + 0x4c) = uStack_3c;
    }
    *(byte *)(lVar4 + 8) = *(byte *)(lVar4 + 8) | 4;
  }
  uVar5 = FUN_144ff1d80(param_1 + 0xc + (longlong)*(int *)(param_1 + 0xc),param_2);
  FUN_144ff2930(lVar4,uVar5,1);
  return lVar4;
}

