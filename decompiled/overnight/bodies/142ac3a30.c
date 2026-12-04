/* 142ac3a30 | Ghidra decompilation */

void FUN_142ac3a30(undefined8 param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  short *psVar4;
  short *psVar5;
  
  if ((*(short *)((longlong)param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x10) != 0)) {
    FreeGameMemory();
  }
  FUN_142ac3ba0(param_2 + 0xc);
  if (*(longlong *)(param_2 + 0xe) != 0) {
    FreeGameMemory();
  }
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  FUN_142ac3db0(param_2 + 8);
  if (*(longlong *)(param_2 + 10) != 0) {
    FreeGameMemory();
  }
  param_2[8] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  FUN_142ac3ec0(param_2 + 4);
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar3 = *(longlong *)(param_2 + 2);
  if ((ulonglong)*param_2 != 0) {
    psVar5 = (short *)(lVar3 + 0x42);
    lVar1 = (ulonglong)*param_2 * 0x490 + lVar3;
    do {
      lVar2 = 0;
      psVar4 = psVar5;
      do {
        if (!SBORROW1('\0',*(char *)(lVar3 + lVar2))) {
          *(undefined1 *)(lVar3 + lVar2) = 0x80;
          if ((*psVar4 != 0) && (*(longlong *)(psVar4 + -5) != 0)) {
            FreeGameMemory();
          }
          if ((psVar4[-8] != 0) && (*(longlong *)(psVar4 + -0xd) != 0)) {
            FreeGameMemory();
          }
          if ((psVar4[-0x10] != 0) && (*(longlong *)(psVar4 + -0x15) != 0)) {
            FreeGameMemory();
          }
        }
        lVar2 = lVar2 + 1;
        psVar4 = psVar4 + 0x24;
      } while (lVar2 != 0x10);
      lVar3 = lVar3 + 0x490;
      psVar5 = psVar5 + 0x248;
    } while (lVar3 != lVar1);
    lVar3 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}

