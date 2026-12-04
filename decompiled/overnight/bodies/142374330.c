/* 142374330 | Ghidra decompilation */

void FUN_142374330(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  
  puVar4 = (uint *)*param_1;
  bVar1 = *(byte *)param_1[1];
  bVar2 = *(byte *)param_1[2];
  if ((*puVar4 & 2) != 0) {
    if (*param_2 == 0) {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])
                (*(undefined8 *)(puVar4 + (ulonglong)((byte)puVar4[0x7e] ^ 1) * 2 + 0x3c),&uStack_2c
                 ,1,1);
    }
    else {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  if (*param_2 == 0) {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffff;
    (*(code *)param_2[1])
              (*(undefined8 *)(puVar4 + (ulonglong)((byte)puVar4[0x7e] ^ 1) * 2 + 0x34),&uStack_2c,1
               ,1);
  }
  else {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffff;
    (*(code *)param_2[1])();
  }
  if (*param_2 == 0) {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffff;
    (*(code *)param_2[1])
              (*(undefined8 *)(puVar4 + (ulonglong)((byte)puVar4[0x7e] ^ 1) * 2 + 0x38),&uStack_2c,1
               ,1);
  }
  else {
    uStack_2c = 0xffffffff;
    uStack_28 = 0xffff;
    (*(code *)param_2[1])();
  }
  if ((byte)(bVar2 ^ 1 | bVar1) == 1) {
    if (*param_2 == 0) {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])
                (*(undefined8 *)(puVar4 + (ulonglong)(byte)puVar4[0x7e] * 2 + 0x34),&uStack_2c,5,0);
    }
    else {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  if (bVar1 != 0) {
    uVar5 = *puVar4;
    if ((uVar5 & 2) != 0) {
      if (*param_2 == 0) {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])
                  (*(undefined8 *)(puVar4 + (ulonglong)(byte)puVar4[0x7e] * 2 + 0x3c),&uStack_2c,5,0
                  );
      }
      else {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])();
      }
      lVar3 = *(longlong *)(puVar4 + 0x82);
      uVar5 = FUN_144e6cf90(lVar3);
      if (*param_2 == 0) {
        uStack_26 = 0xffffffff;
        uStack_22 = 0xffff;
        (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar5 * 8),&uStack_26,1,0);
      }
      else {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])();
      }
      lVar3 = *(longlong *)(puVar4 + 0x84);
      uVar5 = FUN_144e6cf90(lVar3);
      if (*param_2 == 0) {
        uStack_26 = 0xffffffff;
        uStack_22 = 0xffff;
        (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar5 * 8),&uStack_26,1,0);
      }
      else {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])();
      }
      uVar5 = *puVar4;
    }
    if ((uVar5 & 1) != 0) {
      lVar3 = *(longlong *)(puVar4 + 0x8a);
      uVar5 = FUN_144e6cf90(lVar3);
      if (*param_2 == 0) {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])(*(undefined8 *)(lVar3 + (ulonglong)uVar5 * 8),&uStack_2c,1,0);
      }
      else {
        uStack_2c = 0xffffffff;
        uStack_28 = 0xffff;
        (*(code *)param_2[1])();
      }
    }
    if (*param_2 == 0) {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])
                (*(undefined8 *)(puVar4 + (ulonglong)(byte)puVar4[0x7e] * 2 + 0x38),&uStack_2c,5,0);
    }
    else {
      uStack_2c = 0xffffffff;
      uStack_28 = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  return;
}

