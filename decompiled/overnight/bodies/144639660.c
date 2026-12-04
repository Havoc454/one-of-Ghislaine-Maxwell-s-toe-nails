/* 144639660 | Ghidra decompilation */

void FUN_144639660(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lStack_60;
  longlong lStack_58;
  longlong *plStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  if (*(longlong *)(param_3 + 8) == 0) {
    return;
  }
  lVar9 = param_2 + 0x680;
  lVar6 = *(longlong *)(param_1 + 0x10);
  if (lVar6 != 0) {
    uVar1 = *(uint *)(param_2 + 0x6e0);
    uVar5 = (ulonglong)uVar1 & 0x1ffff;
    if ((uVar5 != 0x1ffff) &&
       (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar3 != (longlong *)0x0)) {
      uVar2 = *(uint *)(plVar3[5] + uVar5 * 4);
      if ((uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16) {
        if (((uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6)) && (*plVar3 != 0)) {
          lVar10 = *plVar3 + (ulonglong)(uint)((int)uVar5 * (int)plVar3[1]);
          lVar7 = FUN_144f3aef0(*(undefined4 *)(lVar6 + 0x9c));
          if (lVar7 != 0) {
            FUN_142089560(lVar7,lVar10);
          }
          cVar4 = *(char *)(lVar10 + 0x30);
          lVar7 = 0;
          if (cVar4 == '\x03') {
            lVar7 = lVar10;
          }
          lVar8 = FUN_1413397d0(*(undefined4 *)(param_1 + 0x1a0),*(undefined1 *)(param_1 + 0x1f0));
          if ((lVar8 != lVar7) && (*(short *)(param_1 + 0xa70) != 0)) {
            *(undefined1 *)(param_1 + 0xa84) = 0;
            *(undefined2 *)(param_1 + 0xa70) = 0;
          }
          if ((cVar4 == '\x03') && ((*(uint *)(lVar6 + 0xe8) >> 0x12 & 0xf) - 1 < 5)) {
            cVar4 = FUN_1452cd3a0(*(undefined4 *)(lVar10 + 0x9c));
            if (cVar4 != '\0') {
              plStack_50 = &lStack_60;
              pcStack_48 = FUN_144639760;
              pcStack_40 = FUN_1408d04c0;
              pcStack_38 = NoOp_140004380;
              lStack_60 = lVar6;
              lStack_58 = lVar10;
              FUN_1402e5b80(4);
            }
          }
        }
      }
    }
    lVar6 = FUN_144eda700(*(undefined4 *)(lVar6 + 0x9c));
    if (lVar6 != 0) {
      FUN_140fe6750(lVar6,lVar9);
    }
  }
  cVar4 = FUN_1400028d0(param_1 + 0x140,lVar9);
  if (cVar4 == '\0') {
    *(undefined8 *)(param_1 + 0x8c0) = 0;
    *(undefined8 *)(param_1 + 0x8c8) = 0;
    FUN_1446393c0(param_1);
  }
  FUN_14012ae30(param_1 + 0x140,lVar9);
  return;
}

