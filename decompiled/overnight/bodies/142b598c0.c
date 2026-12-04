/* 142b598c0 | Ghidra decompilation */

void thunk_FUN_142b5aba0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 auStack_21 [9];
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  if ((lVar4 != 0) && (*(char *)(lVar4 + 0x30) == '\x03')) {
    lVar1 = *(longlong *)(param_1 + 0x18);
    if ((lVar1 == 0) || ((*(uint *)(lVar1 + 0xd0) & 0x7ff) != 0x142)) {
      uVar5 = 0;
    }
    else {
      lVar1 = FUN_1408fea70(*(undefined8 *)(lVar1 + 0x238));
      if (lVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined8 *)(lVar1 + 0x150);
      }
    }
    uVar2 = FUN_1413144c0(uRam000000014ab7f988,lVar4,uVar5,*(undefined8 *)(param_1 + 0x310));
    puVar6 = (undefined4 *)&UNK_14671a1d0;
    if (*(longlong *)(param_1 + 0x328) != 0) {
      puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x328) + 0x360);
    }
    lVar1 = FUN_143039a60(uVar2,*puVar6);
    if (lVar1 != 0) {
      if ((lVar1 != 0) && (lVar3 = FUN_144e6ea40(*(undefined4 *)(lVar4 + 0x9c)), lVar3 != 0)) {
        uVar2 = AddressAt_40_144e6e9f0(lVar3);
        auStack_21[0] = 1;
        FUN_140264ac0(uVar2,0xa852557b,auStack_21,2);
        FUN_141315f30(lVar4,lVar1);
        if (*(int *)(lVar1 + 0x6c) != 0) {
          uStack_22 = 1;
          FUN_140264ac0(uVar2,*(int *)(lVar1 + 0x6c),&uStack_22,2);
        }
        lVar4 = FUN_1412201c0(lVar1,uVar5,lVar4);
        if (lVar4 != 0) {
          if (*(int *)(lVar4 + 0x8c) != 0) {
            FUN_1404b8950(uVar2,0x7f2624fd,lVar4 + 0x8c,2);
          }
          if (*(int *)(lVar4 + 0x94) != 0) {
            uStack_23 = 1;
            FUN_140264ac0(uVar2,*(int *)(lVar4 + 0x94),&uStack_23,2);
          }
        }
      }
      return;
    }
  }
  return;
}

