/* 143317a30 | Ghidra decompilation */

void thunk_FUN_143317c00(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (*(longlong *)(param_2 + 0x18) - 1U < 0xffffffff) {
    FUN_140203d60(param_1 + 0x68);
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_1401807d0(auStack_5c,0xf11e63c6,*(int *)(param_2 + 0x20),0xd609028b);
      cVar3 = FUN_140b18a70(auStack_5c);
      if (cVar3 != '\0') {
        FUN_140b18a40(auStack_5c,*(undefined4 *)(param_2 + 0x18));
      }
    }
  }
  FUN_1409620b0(param_1 + 0x38,1);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_1401807d0(&uStack_44,0xf11e63c6,*(int *)(param_2 + 0x10),0xd609028b);
    cVar3 = FUN_140b18a70(&uStack_44);
    if (cVar3 != '\0') {
      FUN_140b18a40(&uStack_44,*(undefined4 *)(param_2 + 0x18));
      cVar3 = FUN_140b18a70(&uStack_44);
      if (cVar3 != '\0') {
        lVar1 = param_1 + 0x98;
        cVar3 = FUN_140b18a70(lVar1);
        if (cVar3 != '\0') {
          uVar2 = *(undefined4 *)(param_1 + 0xa0);
          FUN_1401807d0(auStack_5c,uStack_44,uStack_40,uVar2);
          uVar4 = JumpTo_14179d5e0_14179d5d0(lVar1);
          FUN_1401807d0(auStack_68,uStack_44,uVar4,uVar2);
          cVar3 = FUN_145037e50(auStack_5c,auStack_68);
          if (cVar3 == '\0') {
            uVar8 = JumpTo_14134bf70_14134bf60(auStack_5c);
            cVar3 = FUN_140b18a70(auStack_68);
            if (cVar3 == '\0') {
              uVar9 = 0;
            }
            else {
              uVar9 = JumpTo_14134bf70_14134bf60(auStack_68);
            }
            if (uVar9 < uVar8) {
              FUN_1457e6250(lVar1,uStack_40);
            }
          }
        }
      }
    }
    FUN_1401807d0(&uStack_50,0x2e2b4701,*(undefined4 *)(param_2 + 0x10),0xd609028b);
    cVar3 = FUN_140b18a70(&uStack_50);
    if (cVar3 != '\0') {
      iVar5 = JumpTo_140c3e760_140c3e750(&uStack_50);
      if (iVar5 == 0) {
        FUN_1409620b0(param_1 + 0x48,1);
        cVar3 = FUN_141c955b0(*(undefined4 *)(param_2 + 0x10),0x802a2127);
        if (cVar3 != '\0') {
          FUN_1409620b0(param_1 + 0x58,1);
        }
      }
      FUN_141795010(&uStack_50,1);
      cVar3 = FUN_140b18a70(&uStack_50);
      if (cVar3 != '\0') {
        lVar1 = param_1 + 0x78;
        cVar3 = FUN_140b18a70(lVar1);
        if (cVar3 != '\0') {
          uVar2 = *(undefined4 *)(param_1 + 0x80);
          FUN_1401807d0(auStack_5c,uStack_50,uStack_4c,uVar2);
          uVar4 = JumpTo_14179d5e0_14179d5d0(lVar1);
          FUN_1401807d0(auStack_68,uStack_50,uVar4,uVar2);
          cVar3 = FUN_145037e50(auStack_5c,auStack_68);
          if (cVar3 == '\0') {
            uVar6 = JumpTo_140c3e770_140c3e760(auStack_5c);
            cVar3 = FUN_140b18a70(auStack_68);
            uVar7 = 0;
            if (cVar3 != '\0') {
              uVar7 = JumpTo_140c3e770_140c3e760(auStack_68);
            }
            if (uVar7 < uVar6) {
              FUN_1457e6250(lVar1,uStack_4c);
            }
          }
        }
      }
    }
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_1401807d0(auStack_5c,0x2e2b4701,*(int *)(param_2 + 0x20),0xd609028b);
      cVar3 = FUN_140b18a70(auStack_5c);
      if (cVar3 != '\0') {
        FUN_141795010(auStack_5c,1);
      }
      FUN_1401807d0(auStack_68,0x5a70b634,*(undefined4 *)(param_2 + 0x20),0xd609028b);
      cVar3 = FUN_140b18a70(auStack_68);
      if (cVar3 != '\0') {
        FUN_145d518d0(auStack_68,*(undefined4 *)(param_2 + 0x10));
      }
    }
  }
  return;
}

