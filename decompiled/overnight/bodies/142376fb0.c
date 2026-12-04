/* 142376fb0 | Ghidra decompilation */

void FUN_142376fb0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined2 param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 uVar6;
  undefined2 uVar5;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar6 = (undefined1)((ushort)param_4 >> 8);
  lVar2 = *param_1;
  lVar1 = *(longlong *)(lVar2 + 0x2adb0);
  if (lVar1 != 0) {
    uVar3 = FUN_144e6cf90(lVar1);
    if (*param_2 == 0) {
      uVar5 = CONCAT11(uVar6,1);
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lVar1 + (ulonglong)uVar3 * 8),&uStack_1e,1,uVar5);
      uVar6 = (undefined1)((ushort)uVar5 >> 8);
    }
    else {
      uVar6 = 0;
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  lVar1 = *(longlong *)(lVar2 + 0x2adb8);
  if (lVar1 != 0) {
    uVar3 = FUN_144e6cf90(lVar1);
    if (*param_2 == 0) {
      uVar5 = CONCAT11(uVar6,1);
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lVar1 + (ulonglong)uVar3 * 8),&uStack_1e,1,uVar5);
      uVar6 = (undefined1)((ushort)uVar5 >> 8);
    }
    else {
      uVar6 = 0;
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  lVar1 = *(longlong *)(lVar2 + 0xf8);
  if (lVar1 != 0) {
    uVar3 = FUN_144e6cf90(lVar1);
    if (*param_2 == 0) {
      uVar5 = CONCAT11(uVar6,1);
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])(*(undefined8 *)(lVar1 + (ulonglong)uVar3 * 8),&uStack_1e,1,uVar5);
      uVar6 = (undefined1)((ushort)uVar5 >> 8);
    }
    else {
      uVar6 = 0;
      uStack_1e = 0xffffffff;
      uStack_1a = 0xffff;
      (*(code *)param_2[1])();
    }
  }
  uVar4 = FUN_1450ce160(1);
  if (*param_2 == 0) {
    uStack_1e = 0xffffffff;
    uStack_1a = 0xffff;
    (*(code *)param_2[1])(uVar4,&uStack_1e,1,CONCAT11(uVar6,1));
  }
  else {
    uStack_1e = 0xffffffff;
    uStack_1a = 0xffff;
    (*(code *)param_2[1])(*param_2,uVar4,&uStack_1e,1,1);
  }
  return;
}

