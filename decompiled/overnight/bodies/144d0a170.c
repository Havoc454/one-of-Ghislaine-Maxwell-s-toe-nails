/* 144d0a170 | Ghidra decompilation */

void FUN_144d0a170(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  int param_5,longlong param_6)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  char cStack_65;
  int iStack_64;
  uint auStack_60 [2];
  undefined8 uStack_58;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  lVar9 = *(longlong *)(lVar2 + 0x28);
  lVar6 = FUN_140d04ce0(*(undefined4 *)(lVar9 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar9 + 0x98) + 0x48));
  if (lVar6 == 0) {
    lVar9 = 0;
  }
  else {
    InitObject_VTable_14672f960_1458d0200(lVar6,lVar9);
    lVar9 = lVar6;
  }
  auStack_60[0] = 0;
  uStack_58 = 0;
  FUN_140d04cd0(auStack_60,lVar9);
  FUN_145490090(param_4);
  if (9 < (auStack_60[0] & 0x1e)) {
    if ((auStack_60[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_60);
    }
  }
  auStack_60[0] = 0;
  iStack_64 = 0xffffff;
  if (param_5 == 0) {
    uVar5 = *(uint *)(lVar2 + 0x60);
    uVar8 = 0;
    uVar7 = 0xffffff;
  }
  else {
    FUN_140d3fc30(param_6,&cStack_65,auStack_60);
    if (cStack_65 != '\x01') {
      return;
    }
    iVar10 = 0xffffff;
    if (param_5 != 1) {
      FUN_140d3fc30(param_6 + 0x20,&cStack_65,&iStack_64);
      if (cStack_65 != '\x01') {
        return;
      }
      iVar10 = iStack_64;
    }
    uVar5 = *(uint *)(lVar2 + 0x60);
    uVar8 = ((int)auStack_60[0] >> 0x1f & uVar5) + auStack_60[0];
    uVar8 = ~((int)uVar8 >> 0x1f) & uVar8;
    uVar7 = (iVar10 >> 0x1f & uVar5) + iVar10;
  }
  if ((int)uVar5 < (int)uVar7) {
    uVar7 = uVar5;
  }
  if ((int)uVar8 < (int)uVar7) {
    uVar11 = (ulonglong)uVar8;
    do {
      lVar9 = *(longlong *)(*(longlong *)(lVar2 + 0x58) + uVar11 * 8);
      if (lVar9 != 0) {
        *(int *)(lVar9 + 0x18) = *(int *)(lVar9 + 0x18) + 1;
      }
      FUN_141848cd0(lVar6 + 0x40,&cStack_65);
      if (cStack_65 == '\x01') {
        FUN_1458d7230(lVar6 + 0x58,*(undefined8 *)(lVar6 + 0x70),*(longlong *)(lVar6 + 0x60) + 1);
        lVar3 = *(longlong *)(lVar6 + 0x58);
        lVar4 = *(longlong *)(lVar6 + 0x60);
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x18) = *(int *)(lVar9 + 0x18) + 1;
        }
        *(longlong *)(lVar3 + -8 + lVar4 * 8) = lVar9;
      }
      if (lVar9 != 0) {
        piVar1 = (int *)(lVar9 + 0x18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_140d0a190(lVar9);
        }
      }
      uVar11 = uVar11 + 1;
    } while ((longlong)(int)uVar7 != uVar11);
  }
  return;
}

