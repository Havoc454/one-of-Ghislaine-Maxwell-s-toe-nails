/* 142fbd5f0 | Ghidra decompilation */

void thunk_FUN_142fbd600(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  longlong lStack_38;
  byte bStack_30;
  byte bStack_2f;
  longlong *plStack_28;
  code *pcStack_20;
  code *pcStack_18;
  
  cVar3 = (**(code **)(*param_1 + 0x120))(param_1,0);
  if ((((cVar3 == '\0') || ((*(byte *)((longlong)param_1 + 0x294a) & 2) != 0)) ||
      ((lVar4 = FUN_14134d010(param_1[0x453]), lVar4 != 0 && ((*(byte *)(lVar4 + 0x3b4) & 1) == 0)))
      ) || (lStack_38 = FUN_14134cfa0(param_1,0), lStack_38 == 0)) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x531);
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(plRam0000000147f0aa30[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((((uVar1 ^ uVar2) < 0x20000) &&
         ((uVar2 & *(uint *)(plRam0000000147f0aa30 + 6)) == *(uint *)(plRam0000000147f0aa30 + 6)))
        && (*plRam0000000147f0aa30 != 0)) &&
       ((*(byte *)(*plRam0000000147f0aa30 + 0x94 +
                  (ulonglong)((uVar1 & 0x1ffff) * (int)plRam0000000147f0aa30[1])) & 8) == 0)) {
      return;
    }
  }
  if (param_1[0x447] == 0) {
    bStack_2f = 0;
  }
  else {
    bStack_2f = (byte)(*(uint *)(param_1[0x447] + 0x100) >> 0x16) & 1;
  }
  if (lVar4 == 0) {
    bStack_30 = 0;
  }
  else {
    bStack_30 = (byte)(*(uint *)(lVar4 + 0x3b4) >> 0xe) & 1;
  }
  plStack_28 = &lStack_38;
  pcStack_20 = FUN_142fbd760;
  pcStack_18 = FUN_1408d04c0;
  FUN_1402e5b80(0x11);
  *(byte *)((longlong)param_1 + 0x294a) = *(byte *)((longlong)param_1 + 0x294a) | 2;
  return;
}

