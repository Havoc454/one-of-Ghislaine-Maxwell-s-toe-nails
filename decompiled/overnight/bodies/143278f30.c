/* 143278f30 | Ghidra decompilation */

void FUN_143278f30(uint *param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  lVar2 = *(longlong *)(param_1 + 2);
  uVar1 = *param_1;
  if (lVar2 != 0) {
    puVar5 = (undefined4 *)(lVar2 + 0x12);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar2 + 8),&uStack_18,CONCAT62((int6)((ulonglong)puVar5 >> 0x10),1)
                 ,1);
    }
    else {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar2 + 8),&uStack_18,1,1);
    }
  }
  if (lRam000000014849b9a8 != 0) {
    puVar5 = (undefined4 *)(lRam000000014849b9a8 + 0x18);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lRam000000014849b9a8 + 0x1c);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lRam000000014849b9a8 + 8),&uStack_18,1,
                 CONCAT71((int7)((ulonglong)puVar5 >> 8),1));
    }
    else {
      uStack_14 = *(undefined2 *)(lRam000000014849b9a8 + 0x1c);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])();
    }
  }
  if (*(longlong *)((ulonglong)uRam000000014849bb7c * 8 + 0x14849b9c0) != 0) {
    lVar2 = *(longlong *)((ulonglong)uRam000000014849bb7c * 8 + 0x14849b9b0);
    puVar5 = (undefined4 *)(lVar2 + 0x12);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar2 + 8),&uStack_18,1,CONCAT71((int7)((ulonglong)puVar5 >> 8),1))
      ;
    }
    else {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *puVar5;
      (*(code *)param_2[1])();
    }
  }
  lVar2 = JumpTo_140134d10_140134cd0();
  if (lVar2 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar2,&uStack_18,1,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar2,&uStack_18,1,1);
    }
  }
  lVar2 = JumpTo_140134d40_140134ce0();
  if (lVar2 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar2,&uStack_18,1,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar2,&uStack_18,1,1);
    }
  }
  lVar2 = JumpTo_1455698c0_140134cf0();
  if (lVar2 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar2,&uStack_18,7,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar2,&uStack_18,7,1);
    }
  }
  lVar2 = *(longlong *)((longlong)iRam00000001492acac0 * 8 + 0x1492acaa0);
  puVar4 = (undefined8 *)0x14a958670;
  if (lVar2 != 0) {
    puVar4 = (undefined8 *)(lVar2 + 8);
  }
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*puVar4,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar2 = *(longlong *)((ulonglong)uVar1 * 8 + 0x14849b890);
  if (lVar2 != 0) {
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *(undefined4 *)(lVar2 + 0x12);
      (*(code *)param_2[1])(*(undefined8 *)(lVar2 + 8),&uStack_18,5,0);
    }
    else {
      uStack_14 = *(undefined2 *)(lVar2 + 0x16);
      uStack_18 = *(undefined4 *)(lVar2 + 0x12);
      (*(code *)param_2[1])();
    }
  }
  puVar5 = (undefined4 *)(lRam000000014849b998 + 0x18);
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lRam000000014849b998 + 0x1c);
    uStack_18 = *puVar5;
    (*(code *)param_2[1])
              (*(undefined8 *)(lRam000000014849b998 + 8),&uStack_18,1,
               CONCAT71((int7)((ulonglong)puVar5 >> 8),1));
  }
  else {
    uStack_14 = *(undefined2 *)(lRam000000014849b998 + 0x1c);
    uStack_18 = *puVar5;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lRam000000014849bab0 + 8),&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(0x148492dd0,&uStack_18,7,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,0x148492dd0,&uStack_18,7,1);
  }
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uRam0000000148fcfa98,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])();
  }
  uVar3 = FUN_144feae70();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar3,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar3,&uStack_18,1,1);
  }
  uVar3 = FUN_1450ce180();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar3,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar3,&uStack_18,1,1);
  }
  uVar3 = FUN_1450ccad0();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar3,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar3,&uStack_18,1,1);
  }
  lVar2 = FUN_1450cc790();
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lVar2 + 0x16);
    uStack_18 = *(undefined4 *)(lVar2 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar2 + 8),&uStack_18,
               CONCAT62((int6)((ulonglong)&uStack_18 >> 0x10),1),1);
  }
  else {
    uStack_14 = *(undefined2 *)(lVar2 + 0x16);
    uStack_18 = *(undefined4 *)(lVar2 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar2 = FUN_1450cc7c0();
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lVar2 + 0x16);
    uStack_18 = *(undefined4 *)(lVar2 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar2 + 8),&uStack_18,
               CONCAT62((int6)((ulonglong)&uStack_18 >> 0x10),1),1);
  }
  else {
    uStack_14 = *(undefined2 *)(lVar2 + 0x16);
    uStack_18 = *(undefined4 *)(lVar2 + 0x12);
    (*(code *)param_2[1])();
  }
  return;
}

