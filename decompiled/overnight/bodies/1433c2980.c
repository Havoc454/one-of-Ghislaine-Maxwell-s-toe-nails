/* 1433c2980 | Ghidra decompilation */

undefined8 FUN_1433c2980(longlong *param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 uStack_54;
  ulonglong uStack_50;
  ulonglong *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  lVar2 = *param_1;
  if (*(longlong *)(lVar2 + 0x10) != param_2) {
    return 1;
  }
  if ((((int)param_3 != 0) && (*(longlong *)(lVar2 + 0x750) == 0)) &&
     (uVar1 = *(uint *)(lVar2 + 0x75c), (ulonglong)uVar1 != 0)) {
    lVar3 = *(longlong *)(lVar2 + 0x760);
    lVar5 = 0;
    do {
      puVar4 = *(undefined8 **)(lVar3 + lVar5);
      if ((puVar4[0x12] ^ param_3) >> 0x20 == 0 && (int)param_3 == (int)puVar4[0x12]) {
        *(undefined8 **)(lVar2 + 0x750) = puVar4;
      }
      else {
        (**(code **)*puVar4)(puVar4,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
    lVar3 = *(longlong *)(lVar2 + 0x750);
    *(undefined4 *)(lVar2 + 0x75c) = 0;
    if (lVar3 != 0) {
      FUN_140e2af10(*(undefined4 *)(lVar2 + 0x640),&uStack_54);
      WriteU32_2F0_140e2af00(lVar3,uStack_54);
      FUN_140e532e0(*(undefined8 *)(lVar2 + 0x750));
      puStack_48 = &uStack_50;
      pcStack_40 = FUN_1433c2b00;
      pcStack_38 = FUN_1401167b0;
      pcStack_30 = NoOp_140004380;
      uStack_50 = param_3;
      FUN_1402e5b80(4);
      return 1;
    }
  }
  return 0;
}

