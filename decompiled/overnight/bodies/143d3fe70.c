/* 143d3fe70 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_143d3fe80(void)

{
  byte *pbVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  
  plVar3 = _DAT_1499ab2e0;
  if (_DAT_1499ab2e0 != (longlong *)0x0) {
    uVar2 = *(uint *)((longlong)_DAT_1499ab2e0 + 0xc);
    if (uVar2 == 0) {
      uVar4 = 0;
LAB_143d3ff0c:
      if (uVar4 != uVar2) {
        pbVar1 = (byte *)(*plVar3 + 0x60 + (ulonglong)((int)plVar3[1] * uVar4));
        *pbVar1 = *pbVar1 | 0xc0;
        uVar5 = uVar4 + 1;
        if (uVar4 + 1 < *(uint *)((longlong)plVar3 + 0xc)) {
          uVar5 = *(uint *)((longlong)plVar3 + 0xc);
        }
        do {
          if (uVar5 - 1 == uVar4) {
            uVar4 = uVar5;
            break;
          }
          uVar4 = uVar4 + 1;
        } while ((~*(uint *)(plVar3[5] + (ulonglong)(uVar4 & 0x1ffff) * 4) & *(uint *)(plVar3 + 6))
                 != 0);
        goto LAB_143d3ff0c;
      }
    }
    else {
      uVar4 = 0;
      do {
        if ((~*(uint *)(_DAT_1499ab2e0[5] + (ulonglong)(uVar4 & 0x1ffff) * 4) &
            *(uint *)(_DAT_1499ab2e0 + 6)) == 0) goto LAB_143d3ff0c;
        uVar4 = uVar4 + 1;
      } while (uVar2 != uVar4);
    }
  }
  return;
}

