/* 143ccb460 | Ghidra decompilation */

void FUN_143ccb460(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  uVar1 = *(uint *)(*param_1 + 0x48);
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      uVar2 = *(uint *)(*param_1 + 0x28 + uVar4 * 4);
      if ((uVar2 & 0x3f8000) == 0x50000) {
        uVar2 = uVar2 & 0x7fff;
        if ((~*(uint *)(plRam000000014ab7f6e0[5] + (ulonglong)uVar2 * 4) &
            *(uint *)(plRam000000014ab7f6e0 + 6)) != 0) {
          return;
        }
        if (*plRam000000014ab7f6e0 == 0) {
          return;
        }
        lVar3 = FUN_14513c970(*puRam0000000149ab14a8,*(undefined8 *)(puRam0000000149ab14a8 + 2),
                              *(undefined8 *)
                               (*plRam000000014ab7f6e0 +
                               (ulonglong)(uVar2 * (int)plRam000000014ab7f6e0[1])));
        if (lVar3 == 0) {
          return;
        }
        if (*(char *)(lVar3 + 0x57) == '\0') {
          *(undefined4 *)(lVar3 + 0x50) = 0x1ffff;
          return;
        }
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar1 != uVar4);
  }
  return;
}

