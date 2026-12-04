/* 145a65640 | Ghidra decompilation */

undefined8 * thunk_FUN_145a65650(longlong param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  longlong lStack_40;
  
  lVar2 = *param_2;
  puVar7 = (undefined8 *)FUN_145a65830(*(undefined8 *)(lVar2 + 0xa0));
  if (puVar7 != (undefined8 *)0x0) {
    InitObject_VTable_14668bca0_145a658a0(puVar7,lVar2);
    *puVar7 = &UNK_1466788e0;
  }
  FUN_144ff2000(puVar7,param_2[1]);
  uVar10 = *(undefined4 *)(param_1 + 8);
  lVar2 = param_2[1];
  lVar3 = param_2[0x11];
  iVar5 = FUN_1456c3500(uVar10);
  iVar6 = FUN_1458631d0(uVar10);
  if (iVar5 == 2) {
    puVar9 = (undefined4 *)(param_1 + 0x10);
    lStack_40 = 0;
    FUN_145a65840(lVar3,*(undefined4 *)(param_1 + 0xc),&lStack_40);
    FUN_145a65820(puVar7,lStack_40);
  }
  else if (iVar5 == 1) {
    iVar5 = *(int *)(param_1 + 0xc);
    if (iVar5 == 3) {
      puVar9 = (undefined4 *)(param_1 + 0x14);
      iVar5 = 3;
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      puVar9 = (undefined4 *)(param_1 + 0x18);
    }
    puVar8 = (undefined8 *)
             (*pcRam0000000149e461c8)
                       (0x149e461b0,iVar5,*(undefined4 *)(param_1 + 0x10),uVar10,lVar2);
    FUN_145a65820(puVar7,puVar8);
    if (puVar8 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)puVar8[3];
      LOCK();
      piVar1 = (int *)(puVar8 + 2);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        (**(code **)*puVar8)(puVar8,1);
      }
      if (puVar4 != (undefined8 *)0x0) {
        LOCK();
        piVar1 = (int *)(puVar4 + 2);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          (**(code **)*puVar4)(puVar4,1);
        }
      }
    }
  }
  else {
    puVar9 = (undefined4 *)(param_1 + 0xc);
  }
  if (iVar6 == 2) {
    lStack_40 = 0;
    FUN_145a65870(lVar3,*puVar9,&lStack_40);
    if (lStack_40 != 0) {
      FUN_145721cd0(puVar7 + 8);
    }
  }
  puVar8 = (undefined8 *)FUN_1401379f0(0x48);
  FUN_144ff3770(puVar8);
  *puVar8 = &UNK_146677d50;
  *(undefined1 *)(puVar8 + 5) = 0;
  puVar8[4] = param_2[1];
  FUN_144ea3190(puVar8,puVar7);
  return puVar7;
}

