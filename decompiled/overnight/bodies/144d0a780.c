/* 144d0a780 | Ghidra decompilation */

void FUN_144d0a780(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  int param_5,longlong param_6)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char cStack_7d;
  int iStack_7c;
  uint auStack_78 [2];
  undefined8 uStack_70;
  
  lVar1 = *(longlong *)(param_3 + 0x10);
  lVar6 = *(longlong *)(lVar1 + 0x28);
  lVar3 = FUN_140d04ce0(*(undefined4 *)(lVar6 + 0x80),
                        *(undefined8 *)(*(longlong *)(lVar6 + 0x98) + 0x48));
  if (lVar3 == 0) {
    lVar6 = 0;
  }
  else {
    InitObject_VTable_14674acb0_1417882d0(lVar3,lVar6);
    lVar6 = lVar3;
  }
  auStack_78[0] = 0;
  uStack_70 = 0;
  FUN_140d04cd0(auStack_78,lVar6);
  FUN_145490090(param_4);
  if (9 < (auStack_78[0] & 0x1e)) {
    if ((auStack_78[0] >> 9 & 1) == 0) {
      FUN_145282af0();
    }
    else {
      FUN_141a1bbd0(auStack_78);
    }
  }
  auStack_78[0] = 0;
  iStack_7c = 0xffffff;
  if (param_5 == 0) {
    uVar2 = *(uint *)(lVar1 + 0x60);
    uVar5 = 0;
    uVar4 = 0xffffff;
  }
  else {
    FUN_140d3fc30(param_6,&cStack_7d,auStack_78);
    if (cStack_7d != '\x01') {
      return;
    }
    iVar7 = 0xffffff;
    if (param_5 != 1) {
      FUN_140d3fc30(param_6 + 0x20,&cStack_7d,&iStack_7c);
      if (cStack_7d != '\x01') {
        return;
      }
      iVar7 = iStack_7c;
    }
    uVar2 = *(uint *)(lVar1 + 0x60);
    uVar5 = ((int)auStack_78[0] >> 0x1f & uVar2) + auStack_78[0];
    uVar5 = ~((int)uVar5 >> 0x1f) & uVar5;
    uVar4 = (iVar7 >> 0x1f & uVar2) + iVar7;
  }
  if ((int)uVar2 < (int)uVar4) {
    uVar4 = uVar2;
  }
  if ((int)uVar5 < (int)uVar4) {
    uVar8 = (ulonglong)uVar5;
    do {
      uVar9 = *(undefined8 *)(*(longlong *)(lVar1 + 0x58) + uVar8 * 8);
      FUN_141848cd0(lVar3 + 0x40,&cStack_7d);
      if (cStack_7d == '\x01') {
        FUN_145f3b8d0(lVar3 + 0x58,*(undefined8 *)(lVar3 + 0x70),*(longlong *)(lVar3 + 0x60) + 1);
        *(undefined8 *)(*(longlong *)(lVar3 + 0x58) + -8 + *(longlong *)(lVar3 + 0x60) * 8) = uVar9;
      }
      uVar8 = uVar8 + 1;
    } while ((longlong)(int)uVar4 != uVar8);
  }
  return;
}

