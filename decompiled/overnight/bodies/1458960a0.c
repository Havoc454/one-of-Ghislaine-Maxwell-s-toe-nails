/* 1458960a0 | Ghidra decompilation */

void FUN_1458960a0(longlong param_1,int *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  byte bVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uStack_48;
  longlong lStack_40;
  undefined8 *puStack_38;
  code *pcStack_30;
  code *pcStack_28;
  code *pcStack_20;
  
  uVar2 = *(undefined8 *)(param_2 + 2);
  if (*param_2 == 0x39958261) {
    uVar5 = FUN_14134cfa0(param_1,0);
    cVar3 = FUN_142001310(uVar2);
    if (cVar3 == '\0') {
      cVar3 = FUN_1420012e0(uVar2);
      if (cVar3 == '\0') {
        cVar3 = FUN_142001340(uVar2);
        if (cVar3 != '\0') {
          uVar1 = *(ulonglong *)(param_1 + 0x2948);
          *(ulonglong *)(param_1 + 0x2948) = uVar1 | 0x8000;
          if ((*(byte *)(param_1 + 0x2940) & 4) == 0) {
            bVar4 = FUN_141290530(uVar5);
            if (((byte)(((uint)uVar1 & 0x40) >> 6) & bVar4) == 1) {
              puStack_38 = &uStack_48;
              pcStack_30 = FUN_142fbde70;
              pcStack_28 = FUN_1401167b0;
              pcStack_20 = NoOp_140004380;
              uStack_48 = uVar5;
              FUN_1402e5b80(4);
            }
          }
        }
      }
    }
    else {
      cVar3 = FUN_141290530(uVar5);
      if ((cVar3 != '\0') && ((*(byte *)(param_1 + 0x2948) & 0x40) != 0)) {
        lVar6 = *(longlong *)(param_1 + 0x28);
        lStack_40 = 0;
        if ((lVar6 != 0) && (*(char *)(lVar6 + 0x30) == '\x03')) {
          lStack_40 = lVar6;
        }
        puStack_38 = &uStack_48;
        pcStack_30 = FUN_142fbde30;
        pcStack_28 = FUN_1408d04c0;
        pcStack_20 = NoOp_140004380;
        uStack_48 = uVar5;
        FUN_1402e5b80(4);
      }
      lVar6 = FUN_1412eaae0(*(undefined8 *)(param_1 + 0x80));
      if ((lVar6 != 0) && (((uint)*(ulonglong *)(lVar6 + 0x150) >> 0x16 & 1) == 0)) {
        *(ulonglong *)(lVar6 + 0x150) = *(ulonglong *)(lVar6 + 0x150) | 0x400000;
      }
    }
  }
  return;
}

