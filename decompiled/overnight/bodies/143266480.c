/* 143266480 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143266480(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  undefined4 uStack_38;
  undefined2 uStack_34;
  
  lVar3 = lRam0000000148406370;
  uVar2 = FUN_144e6cf90(lRam0000000148406370);
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar2 * 8),&uStack_38,2,0);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(uRam00000001484207c0,&uStack_38,5,0);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(uRam00000001484207d0,&uStack_38,5,0);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(uRam0000000148406378,&uStack_38,1,1);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(uRam0000000148406380,&uStack_38,5,0);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(uRam0000000148406390,&uStack_38,5,0);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = *(longlong *)(lRam0000000147c177f0 + 0x28);
  puVar5 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *puVar5;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_38,1,CONCAT71((int7)((ulonglong)puVar5 >> 8),1));
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *puVar5;
    (*(code *)param_2[1])();
  }
  lVar3 = FUN_1450cf1d0();
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_38,
               CONCAT62((int6)((ulonglong)&uStack_38 >> 0x10),1),1);
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar3 = FUN_1452156d0();
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_38,
               CONCAT62((int6)((ulonglong)&uStack_38 >> 0x10),1),1);
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar3 = _DAT_148fcf800;
  uVar2 = FUN_144e6cf90(_DAT_148fcf800);
  if (*param_2 == 0) {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar2 * 8),&uStack_38,1,1);
  }
  else {
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffff;
    (*(code *)param_2[1])();
  }
  FUN_141f91940(param_2);
  FUN_1404e7310(param_2);
  FUN_141f91410(*param_2,param_2[1]);
  lVar3 = FUN_144e3e310();
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_38,
               CONCAT62((int6)((ulonglong)&uStack_38 >> 0x10),1),1);
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  if (cRam000000014840d8e1 == '\x01') {
    lVar3 = FUN_140037930(0);
    if (*param_2 == 0) {
      uStack_34 = *(undefined2 *)(lVar3 + 0x16);
      uStack_38 = *(undefined4 *)(lVar3 + 0x12);
      (*(code *)param_2[1])
                (*(undefined8 *)(lVar3 + 8),&uStack_38,
                 CONCAT62((int6)((ulonglong)&uStack_38 >> 0x10),1),1);
    }
    else {
      uStack_34 = *(undefined2 *)(lVar3 + 0x16);
      uStack_38 = *(undefined4 *)(lVar3 + 0x12);
      (*(code *)param_2[1])();
    }
  }
  if (cRam000000014840d8e3 == '\x01') {
    if (*param_2 == 0) {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])(uRam00000001484063a0,&uStack_38,5,0);
    }
    else {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])();
    }
    lVar3 = lRam000000014840dcc0;
    uVar2 = FUN_144e6cf90(lRam000000014840dcc0);
    if (*param_2 == 0) {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar2 * 8),&uStack_38,1,0);
    }
    else {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])();
    }
    if (*param_2 == 0) {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])(uRam0000000148d7a9d0,&uStack_38,1,1);
    }
    else {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])();
    }
    lVar3 = lRam00000001485644c0;
    uVar2 = FUN_144e6cf90(lRam00000001485644c0);
    if (*param_2 == 0) {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar2 * 8),&uStack_38,7,1);
    }
    else {
      uStack_38 = 0xffffffff;
      uStack_34 = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  lVar3 = FUN_1455b5580(uRam000000014840d8ac);
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_38,
               CONCAT62((int6)((ulonglong)&uStack_38 >> 0x10),1),1);
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar3 = lRam000000014840dcb8;
  uVar2 = FUN_144e6cf90(lRam000000014840dcb8);
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x28);
  if (*param_2 == 0) {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])(*(undefined8 *)(lVar3 + 8),&uStack_38,2,0);
  }
  else {
    uStack_34 = *(undefined2 *)(lVar3 + 0x16);
    uStack_38 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  uVar4 = (ulonglong)uRam000000014840a4f4;
  if (uVar4 != 0) {
    lVar3 = 0x14840a500;
    do {
      uVar2 = *(uint *)(lVar3 + 0x10c);
      if (uVar2 != 0) {
        uVar6 = 0;
        do {
          lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x68) + uVar6 * 8);
          if ((lVar1 != 0) && (*(longlong *)(*(longlong *)(lVar3 + 0x78) + uVar6 * 8) != 0)) {
            uVar2 = FUN_144e6cf90(lVar1);
            lVar1 = *(longlong *)(lVar1 + 0x40 + (ulonglong)uVar2 * 8);
            puVar5 = (undefined4 *)(lVar1 + 0x12);
            if (*param_2 == 0) {
              uStack_34 = *(undefined2 *)(lVar1 + 0x16);
              uStack_38 = *puVar5;
              (*(code *)param_2[1])
                        (*(undefined8 *)(lVar1 + 8),&uStack_38,
                         CONCAT62((int6)((ulonglong)puVar5 >> 0x10),5),0);
            }
            else {
              uStack_34 = *(undefined2 *)(lVar1 + 0x16);
              uStack_38 = *puVar5;
              (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_38,5,0);
            }
            lVar1 = *(longlong *)(*(longlong *)(lVar3 + 0x78) + uVar6 * 8);
            uVar2 = FUN_144e6cf90(lVar1);
            lVar1 = *(longlong *)(*(longlong *)(lVar1 + (ulonglong)uVar2 * 8) + 0x28);
            puVar5 = (undefined4 *)(lVar1 + 0x12);
            if (*param_2 == 0) {
              uStack_34 = *(undefined2 *)(lVar1 + 0x16);
              uStack_38 = *puVar5;
              (*(code *)param_2[1])
                        (*(undefined8 *)(lVar1 + 8),&uStack_38,
                         CONCAT62((int6)((ulonglong)puVar5 >> 0x10),2));
            }
            else {
              uStack_34 = *(undefined2 *)(lVar1 + 0x16);
              uStack_38 = *puVar5;
              (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar1 + 8),&uStack_38,2,0);
            }
            uVar2 = *(uint *)(lVar3 + 0x10c);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
      lVar3 = lVar3 + 0x460;
    } while (lVar3 != uVar4 * 0x460 + 0x14840a500);
  }
  return;
}

