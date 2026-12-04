/* 142b60840 | Ghidra decompilation */

void thunk_FUN_142b61600(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  lVar5 = *(longlong *)(param_1 + 0x10);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x30) == '\x03')) {
    uVar1 = FUN_1413144c0(uRam000000014ab7f988,lVar5,*(undefined8 *)(param_1 + 0x348),
                          *(undefined8 *)(param_1 + 0x340));
    puVar6 = (undefined4 *)&UNK_14671a1d0;
    if (*(longlong *)(param_1 + 0x358) != 0) {
      puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0x358) + 0x360);
    }
    lVar2 = FUN_143039a60(uVar1,*puVar6);
    if (lVar2 != 0) {
      uVar1 = *(undefined8 *)(param_1 + 0x348);
      if (lVar2 != 0) {
        lVar3 = FUN_144e6ea40(*(undefined4 *)(lVar5 + 0x9c));
        if (lVar3 != 0) {
          uVar4 = AddressAt_40_144e6e9f0(lVar3);
          uStack_21 = 1;
          FUN_140264ac0(uVar4,0xa852557b,&uStack_21,2);
          FUN_141315f30(lVar5,lVar2);
          if (*(int *)(lVar2 + 0x6c) != 0) {
            uStack_22 = 1;
            FUN_140264ac0(uVar4,*(int *)(lVar2 + 0x6c),&uStack_22,2);
          }
          lVar5 = FUN_1412201c0(lVar2,uVar1,lVar5);
          if (lVar5 != 0) {
            if (*(int *)(lVar5 + 0x8c) != 0) {
              FUN_1404b8950(uVar4,0x7f2624fd,lVar5 + 0x8c,2);
            }
            if (*(int *)(lVar5 + 0x94) != 0) {
              uStack_23 = 1;
              FUN_140264ac0(uVar4,*(int *)(lVar5 + 0x94),&uStack_23,2);
            }
          }
        }
      }
      return;
    }
  }
  return;
}

