/* 140344810 | Ghidra decompilation */

void FUN_140344810(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  plVar4 = (longlong *)0x14a91d030;
  lVar6 = 0;
  do {
    lVar1 = *(longlong *)(lVar6 * 8 + 0x1476b4390);
    puVar5 = (undefined4 *)(lVar1 + 0x18);
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar1 + 8),&uStack_30,CONCAT62((int6)((ulonglong)puVar5 >> 0x10),1)
                 ,1);
    }
    else {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_30,1,1);
    }
    lVar1 = *(longlong *)(lVar6 * 8 + 0x1476b4400);
    puVar5 = (undefined4 *)(lVar1 + 0x18);
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar1 + 8),&uStack_30,CONCAT62((int6)((ulonglong)puVar5 >> 0x10),5)
                 ,0);
    }
    else {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_30,5,0);
    }
    lVar1 = *plVar4;
    puVar5 = (undefined4 *)(lVar1 + 0x18);
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar1 + 8),&uStack_30,CONCAT62((int6)((ulonglong)puVar5 >> 0x10),1)
                 ,1);
    }
    else {
      uStack_2c = *(undefined2 *)(lVar1 + 0x1c);
      uStack_30 = *puVar5;
      (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_30,1,1);
    }
    lVar6 = lVar6 + 1;
    plVar4 = plVar4 + 0x12;
  } while (lVar6 != 3);
  uVar3 = FUN_142e79c20();
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uVar3,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar3,&uStack_30,1,1);
  }
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lRam00000001476b4448 + 0x1c);
    uStack_30 = *(undefined4 *)(lRam00000001476b4448 + 0x18);
    (*(code *)param_2[1])(*(undefined8 *)(lRam00000001476b4448 + 8),&uStack_30,5,0);
  }
  else {
    uStack_2c = *(undefined2 *)(lRam00000001476b4448 + 0x1c);
    uStack_30 = *(undefined4 *)(lRam00000001476b4448 + 0x18);
    (*(code *)param_2[1])();
  }
  uVar2 = uRam000000014a91d728;
  if ((uRam000000014a91d728 & 1) != 0) {
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lRam0000000147b99560 + 8),&uStack_30,1,1);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])();
    }
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lRam00000001476b4470 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4470 + 0x18);
      (*(code *)param_2[1])(*(undefined8 *)(lRam00000001476b4470 + 8),&uStack_30,5,0);
    }
    else {
      uStack_2c = *(undefined2 *)(lRam00000001476b4470 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4470 + 0x18);
      (*(code *)param_2[1])();
    }
  }
  if ((uVar2 & 2) != 0) {
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lRam0000000147b99660 + 8),&uStack_30,1,1);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])();
    }
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lRam00000001476b4478 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4478 + 0x18);
      (*(code *)param_2[1])(*(undefined8 *)(lRam00000001476b4478 + 8),&uStack_30,5,0);
    }
    else {
      uStack_2c = *(undefined2 *)(lRam00000001476b4478 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4478 + 0x18);
      (*(code *)param_2[1])();
    }
  }
  if ((uVar2 & 4) != 0) {
    uVar3 = FUN_14000a040(0x14a6fc7e0,0,1);
    if (*param_2 == 0) {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(uVar3,&uStack_30,1,1);
    }
    else {
      uStack_30 = 0xffffffff;
      uStack_2c = 0xffff;
      (*(code *)param_2[1])(*param_2,uVar3,&uStack_30,1,1);
    }
    if (*param_2 == 0) {
      uStack_2c = *(undefined2 *)(lRam00000001476b4498 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4498 + 0x18);
      (*(code *)param_2[1])(*(undefined8 *)(lRam00000001476b4498 + 8),&uStack_30,5,0);
    }
    else {
      uStack_2c = *(undefined2 *)(lRam00000001476b4498 + 0x1c);
      uStack_30 = *(undefined4 *)(lRam00000001476b4498 + 0x18);
      (*(code *)param_2[1])();
    }
  }
  return;
}

