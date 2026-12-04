/* 1438d19c0 | Ghidra decompilation */

void thunk_FUN_1438d18c0(void)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((longlong)plRam000000014908ff70 + 0xc);
  if (0 < (int)uVar1) {
    uVar3 = 0;
    plVar2 = plRam000000014908ff70;
    do {
      if (*plVar2 != 0 &&
          (~*(uint *)(plVar2[5] + (ulonglong)(uVar3 & 0xffffff) * 4) & *(uint *)(plVar2 + 6)) == 0)
      {
        FUN_1438d16b0(*(undefined4 *)(*plVar2 + (ulonglong)((uVar3 & 0xffffff) * (int)plVar2[1])));
        plVar2 = plRam000000014908ff70;
      }
      uVar3 = uVar3 + 1;
    } while (uVar1 != uVar3);
  }
  return;
}

