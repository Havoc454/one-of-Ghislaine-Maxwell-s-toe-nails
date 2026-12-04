/* 143373e90 | Ghidra decompilation */

void FUN_143373e90(longlong *param_1,longlong *param_2)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  lVar3 = *param_1;
  FUN_140134da0(param_2);
  FUN_140134e10(uRam000000014a943760,param_2);
  FUN_1401356b0(lVar3 + 0x60,param_2);
  lVar3 = JumpTo_145339b60_144e6b150();
  if (lVar3 == 0) {
    lVar3 = JumpTo_1409805f0_14578f490();
  }
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x18);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,
               CONCAT62((int6)((ulonglong)&uStack_30 >> 0x10),1),1);
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x18);
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uRam0000000148fdc540,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = lRam0000000148fdc530;
  uVar2 = FUN_144e6cf90(lRam0000000148fdc530);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar2 * 8),&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = *(longlong *)(lRam0000000148fdc538 + 0x28);
  puVar7 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,1,CONCAT71((int7)((ulonglong)puVar7 >> 8),1));
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])();
  }
  lVar3 = *(longlong *)(*(longlong *)(lRam0000000148fdc548 + 8) + 0x28);
  puVar7 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,1,CONCAT71((int7)((ulonglong)puVar7 >> 8),1));
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])();
  }
  uVar4 = FUN_1450cc3e0(0);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uVar4,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar4,&uStack_30,1,1);
  }
  uVar4 = FUN_140134d70();
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uVar4,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar4,&uStack_30,1,1);
  }
  cVar1 = JumpTo_144fd1540_140134d00();
  if (cVar1 != '\0') {
    lVar3 = JumpTo_140134d10_140134cd0();
    if (lVar3 != 0) {
      if (*param_2 == 0) {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(lVar3,&uStack_30,1,1);
      }
      else {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar3,&uStack_30,1,1);
      }
    }
    lVar3 = JumpTo_140134d40_140134ce0();
    if (lVar3 != 0) {
      if (*param_2 == 0) {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(lVar3,&uStack_30,1,1);
      }
      else {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar3,&uStack_30,1,1);
      }
    }
    lVar3 = JumpTo_1455698c0_140134cf0();
    if (lVar3 != 0) {
      if (*param_2 == 0) {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(lVar3,&uStack_30,7,1);
      }
      else {
        uStack_30 = 0xffffffff;
        uStack_2c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar3,&uStack_30,7,1);
      }
    }
  }
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uRam0000000148fcfa98,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = FUN_1450cc790();
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,
               CONCAT62((int6)((ulonglong)&uStack_30 >> 0x10),1),1);
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar3 = FUN_1450cc7c0();
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,
               CONCAT62((int6)((ulonglong)&uStack_30 >> 0x10),1),1);
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *(undefined4 *)(lVar3 + 0x12);
    (*(code *)param_2[1])();
  }
  uVar4 = FUN_1450cc950();
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uVar4,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar4,&uStack_30,1,1);
  }
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(0x148492dd0,&uStack_30,7,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,0x148492dd0,&uStack_30,7,1);
  }
  lVar3 = ReadGlobalU64_147665bf8_145098300();
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar3 + 8),&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = ReadGlobalU64_147665c18_145098250();
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x18);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,
               CONCAT62((int6)((ulonglong)&uStack_30 >> 0x10),1),1);
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x18);
    (*(code *)param_2[1])();
  }
  lVar3 = FUN_1450ccad0();
  lVar3 = *(longlong *)(lVar3 + 0x28);
  puVar7 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,1,CONCAT71((int7)((ulonglong)puVar7 >> 8),1));
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])();
  }
  iVar6 = 0;
  do {
    plVar5 = (longlong *)FUN_144e7d570(iVar6);
    if ((short)plVar5[1] != 0) {
      uVar8 = 0;
      do {
        lVar3 = *(longlong *)(*plVar5 + uVar8 * 8);
        puVar7 = (undefined4 *)(lVar3 + 0x18);
        if (*param_2 == 0) {
          uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
          uStack_30 = *puVar7;
          (*(code *)param_2[1])
                    (*(undefined8 *)(lVar3 + 8),&uStack_30,
                     CONCAT62((int6)((ulonglong)puVar7 >> 0x10),1),1);
        }
        else {
          uStack_2c = *(undefined2 *)(lVar3 + 0x1c);
          uStack_30 = *puVar7;
          (*(code *)param_2[1])(*param_2,*(undefined8 *)(lVar3 + 8),&uStack_30,1,1);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(ushort *)(plVar5 + 1));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0xc);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uRam0000000148fdc528,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar3 = *(longlong *)(lRam0000000148d422b8 + 0x28);
  puVar7 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,1,CONCAT71((int7)((ulonglong)puVar7 >> 8),1));
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])();
  }
  lVar3 = *(longlong *)(lRam0000000148d422d8 + 0x28);
  puVar7 = (undefined4 *)(lVar3 + 0x12);
  if (*param_2 == 0) {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar3 + 8),&uStack_30,1,CONCAT71((int7)((ulonglong)puVar7 >> 8),1));
  }
  else {
    uStack_2c = *(undefined2 *)(lVar3 + 0x16);
    uStack_30 = *puVar7;
    (*(code *)param_2[1])();
  }
  uVar4 = FUN_1450cc3e0(1);
  if (*param_2 == 0) {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(uVar4,&uStack_30,1,1);
  }
  else {
    uStack_30 = 0xffffffff;
    uStack_2c = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar4,&uStack_30,1,1);
  }
  return;
}

