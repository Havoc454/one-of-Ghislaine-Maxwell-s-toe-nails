/* 141310540 | Ghidra decompilation */

void thunk_FUN_141310550(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (param_1 != 0) {
    plVar1 = *(longlong **)((ulonglong)*(byte *)(param_1 + 0x30) * 8 + 0x14abbe7c0);
    uVar4 = (uint)uRam000000014ab76cb8;
    uVar5 = (ulonglong)uVar4;
    uVar2 = (uint)((ulonglong)(param_1 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1)) & 0x1ffff;
    uVar2 = (*(byte *)(param_1 + 0x30) & 0x1f) << 0x11 | uVar2 |
            (*(uint *)(plVar1[5] + (ulonglong)uVar2 * 4) & 0x7fe0000) << 5;
    if (uVar5 != 0) {
      uVar3 = 0;
      do {
        if (*(uint *)(lRam000000014ab76cb0 + uVar3) == uVar2) {
          return;
        }
        uVar3 = uVar3 + 4;
      } while (uVar4 * 4 != uVar3);
    }
    if (uRam000000014ab76cb8 == uRam000000014ab76cba) {
      FUN_141cbc4d0(0x14ab76cb0,uVar4 + 0x10);
      uVar5 = (ulonglong)uRam000000014ab76cb8;
    }
    uRam000000014ab76cb8 = uRam000000014ab76cb8 + 1;
    *(uint *)(lRam000000014ab76cb0 + uVar5 * 4) = uVar2;
  }
  return;
}

