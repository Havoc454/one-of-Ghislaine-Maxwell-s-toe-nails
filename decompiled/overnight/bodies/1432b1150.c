/* 1432b1150 | Ghidra decompilation */

void FUN_1432b1150(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar4 = (undefined4 *)(lVar1 + 0x12);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lVar1 + 0x16);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar1 + 8),&uStack_18,CONCAT62((int6)((ulonglong)puVar4 >> 0x10),1)
                 ,1);
    }
    else {
      uStack_14 = *(undefined2 *)(lVar1 + 0x16);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_18,1,1);
    }
  }
  if (lRam000000014849b9a8 != 0) {
    puVar4 = (undefined4 *)(lRam000000014849b9a8 + 0x18);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lRam000000014849b9a8 + 0x1c);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])
                (*(undefined8 *)(lRam000000014849b9a8 + 8),&uStack_18,1,
                 CONCAT71((int7)((ulonglong)puVar4 >> 8),1));
    }
    else {
      uStack_14 = *(undefined2 *)(lRam000000014849b9a8 + 0x1c);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])();
    }
  }
  if (*(longlong *)((ulonglong)uRam000000014849bb7c * 8 + 0x14849b9c0) != 0) {
    lVar1 = *(longlong *)((ulonglong)uRam000000014849bb7c * 8 + 0x14849b9b0);
    puVar4 = (undefined4 *)(lVar1 + 0x12);
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lVar1 + 0x16);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar1 + 8),&uStack_18,1,CONCAT71((int7)((ulonglong)puVar4 >> 8),1))
      ;
    }
    else {
      uStack_14 = *(undefined2 *)(lVar1 + 0x16);
      uStack_18 = *puVar4;
      (*(code *)param_2[1])();
    }
  }
  lVar1 = JumpTo_140134d10_140134cd0();
  if (lVar1 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar1,&uStack_18,1,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar1,&uStack_18,1,1);
    }
  }
  lVar1 = JumpTo_140134d40_140134ce0();
  if (lVar1 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar1,&uStack_18,1,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar1,&uStack_18,1,1);
    }
  }
  lVar1 = JumpTo_1455698c0_140134cf0();
  if (lVar1 != 0) {
    if (*param_2 == 0) {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(lVar1,&uStack_18,7,1);
    }
    else {
      uStack_18 = 0xffffffff;
      uStack_14 = 0xffff;
      (*(code *)param_2[1])(*param_2,lVar1,&uStack_18,7,1);
    }
  }
  lVar1 = *(longlong *)((longlong)iRam00000001492acac0 * 8 + 0x1492acaa0);
  puVar3 = (undefined8 *)0x14a958670;
  if (lVar1 != 0) {
    puVar3 = (undefined8 *)(lVar1 + 8);
  }
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*puVar3,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (lRam000000014849b890 != 0) {
    if (*param_2 == 0) {
      uStack_14 = *(undefined2 *)(lRam000000014849b890 + 0x16);
      uStack_18 = *(undefined4 *)(lRam000000014849b890 + 0x12);
      (*(code *)param_2[1])(*(undefined8 *)(lRam000000014849b890 + 8),&uStack_18,5,0);
    }
    else {
      uStack_14 = *(undefined2 *)(lRam000000014849b890 + 0x16);
      uStack_18 = *(undefined4 *)(lRam000000014849b890 + 0x12);
      (*(code *)param_2[1])();
    }
  }
  puVar4 = (undefined4 *)(lRam000000014849b998 + 0x18);
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lRam000000014849b998 + 0x1c);
    uStack_18 = *puVar4;
    (*(code *)param_2[1])
              (*(undefined8 *)(lRam000000014849b998 + 8),&uStack_18,1,
               CONCAT71((int7)((ulonglong)puVar4 >> 8),1));
  }
  else {
    uStack_14 = *(undefined2 *)(lRam000000014849b998 + 0x1c);
    uStack_18 = *puVar4;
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
  uVar2 = FUN_144feae70();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar2,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar2,&uStack_18,1,1);
  }
  uVar2 = FUN_1450ce180();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar2,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar2,&uStack_18,1,1);
  }
  uVar2 = FUN_1450ccad0();
  if (*param_2 == 0) {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(uVar2,&uStack_18,1,1);
  }
  else {
    uStack_18 = 0xffffffff;
    uStack_14 = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar2,&uStack_18,1,1);
  }
  lVar1 = FUN_1450cc790();
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lVar1 + 0x16);
    uStack_18 = *(undefined4 *)(lVar1 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar1 + 8),&uStack_18,
               CONCAT62((int6)((ulonglong)&uStack_18 >> 0x10),1),1);
  }
  else {
    uStack_14 = *(undefined2 *)(lVar1 + 0x16);
    uStack_18 = *(undefined4 *)(lVar1 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar1 = FUN_1450cc7c0();
  if (*param_2 == 0) {
    uStack_14 = *(undefined2 *)(lVar1 + 0x16);
    uStack_18 = *(undefined4 *)(lVar1 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar1 + 8),&uStack_18,
               CONCAT62((int6)((ulonglong)&uStack_18 >> 0x10),1),1);
  }
  else {
    uStack_14 = *(undefined2 *)(lVar1 + 0x16);
    uStack_18 = *(undefined4 *)(lVar1 + 0x12);
    (*(code *)param_2[1])();
  }
  return;
}

