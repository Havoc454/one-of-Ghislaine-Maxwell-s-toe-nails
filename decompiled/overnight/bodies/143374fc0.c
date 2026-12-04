/* 143374fc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143374fc0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  lVar1 = *param_1;
  FUN_140134da0(param_2);
  FUN_1404e6d90(_DAT_14a943760,param_2);
  if (*param_2 == 0) {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])(uRam0000000148fcfa98,&uStack_20,1,1);
  }
  else {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])();
  }
  lVar4 = FUN_1450ccad0();
  lVar4 = *(longlong *)(lVar4 + 0x28);
  puVar6 = (undefined4 *)(lVar4 + 0x12);
  if (*param_2 == 0) {
    uStack_1c = *(undefined2 *)(lVar4 + 0x16);
    uStack_20 = *puVar6;
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar4 + 8),&uStack_20,1,CONCAT71((int7)((ulonglong)puVar6 >> 8),1));
  }
  else {
    uStack_1c = *(undefined2 *)(lVar4 + 0x16);
    uStack_20 = *puVar6;
    (*(code *)param_2[1])();
  }
  lVar4 = FUN_1453cb960();
  if (*param_2 == 0) {
    uStack_1c = *(undefined2 *)(lVar4 + 0x16);
    uStack_20 = *(undefined4 *)(lVar4 + 0x12);
    (*(code *)param_2[1])
              (*(undefined8 *)(lVar4 + 8),&uStack_20,
               CONCAT62((int6)((ulonglong)&uStack_20 >> 0x10),1),1);
  }
  else {
    uStack_1c = *(undefined2 *)(lVar4 + 0x16);
    uStack_20 = *(undefined4 *)(lVar4 + 0x12);
    (*(code *)param_2[1])();
  }
  lVar4 = *(longlong *)(lVar1 + 0x1f3b8);
  uVar3 = FUN_144e6cf90(lVar4);
  if (*param_2 == 0) {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])(*(undefined8 *)(lVar4 + (ulonglong)uVar3 * 8),&uStack_20,1,0);
  }
  else {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])();
  }
  FUN_1404e7310(param_2);
  FUN_1404e6ed0(param_2);
  FUN_1404e7be0(lVar1 + 0x60,param_2);
  cVar2 = JumpTo_144fd1540_140134d00();
  if (cVar2 != '\0') {
    lVar4 = JumpTo_140134d10_140134cd0();
    if (lVar4 != 0) {
      if (*param_2 == 0) {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(lVar4,&uStack_20,1,1);
      }
      else {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar4,&uStack_20,1,1);
      }
    }
    lVar4 = JumpTo_140134d40_140134ce0();
    if (lVar4 != 0) {
      if (*param_2 == 0) {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(lVar4,&uStack_20,1,1);
      }
      else {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar4,&uStack_20,1,1);
      }
    }
    lVar4 = JumpTo_1455698c0_140134cf0();
    if (lVar4 != 0) {
      if (*param_2 == 0) {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(lVar4,&uStack_20,7,1);
      }
      else {
        uStack_20 = 0xffffffff;
        uStack_1c = 0xffff;
        (*(code *)param_2[1])(*param_2,lVar4,&uStack_20,7,1);
      }
    }
  }
  if (*param_2 == 0) {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])(0x148492dd0,&uStack_20,7,1);
  }
  else {
    uStack_20 = 0xffffffff;
    uStack_1c = 0xffff;
    (*(code *)param_2[1])(*param_2,0x148492dd0,&uStack_20,7,1);
  }
  cVar2 = FUN_144fd8550(0);
  if ((cVar2 != '\0') && (*(char *)(lVar1 + 0x1f3b1) == '\x01')) {
    uVar5 = ReadGlobalU64_148527dc8_14525e770();
    FUN_1404e7570(uVar5,param_2);
  }
  return;
}

