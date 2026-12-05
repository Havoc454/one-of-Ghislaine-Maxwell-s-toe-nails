/* 1451c4570 | Ghidra decompilation */

void thunk_FUN_140301700(void)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  
  FUN_144fab4b0(0x80000);
  plVar1 = plRam000000014712b5f0;
  uVar2 = *(uint *)((longlong)plRam000000014712b5f0 + 0xc);
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      if (((*plVar1 != 0 &&
            (~*(uint *)(plVar1[5] + (ulonglong)(uVar4 & 0xffffff) * 4) & *(uint *)(plVar1 + 6)) == 0
           ) && ((lVar3 = *plVar1 + (ulonglong)((uVar4 & 0xffffff) * (int)plVar1[1]),
                 cRam00000001471287f9 != '\x01' || (*(char *)(lVar3 + 0x41) == '\x01')))) &&
         ((*(char *)(lVar3 + 0xc45) != '\x01' ||
          (((((((*(int *)(lVar3 + 0x294) == 0 && (*(int *)(lVar3 + 0x2c4) == 0)) &&
               (*(int *)(lVar3 + 0x2f4) == 0)) &&
              ((*(int *)(lVar3 + 0x324) == 0 && (*(int *)(lVar3 + 0x354) == 0)))) &&
             ((*(int *)(lVar3 + 900) == 0 &&
              ((*(int *)(lVar3 + 0x3b4) == 0 && (*(int *)(lVar3 + 0x3e4) == 0)))))) &&
            (*(int *)(lVar3 + 0x414) == 0)) && (*(int *)(lVar3 + 0x444) == 0)))))) {
        FUN_142201fa0(lVar3,lVar3 + 0x3e0,lVar3 + 0x1a0);
        uVar2 = *(uint *)((longlong)plVar1 + 0xc);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}

