/* 14255c4f0 | Ghidra decompilation */

void FUN_14255c4f0(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  undefined1 auStack_98 [128];
  
  lVar4 = *param_1;
  lVar3 = FUN_1450e1520(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar3 != 0) {
    cVar2 = FUN_1418b50d0(lVar3 + 0x58,param_1 + 1);
    if (cVar2 != '\0') {
      lVar3 = FUN_140532c90(lVar3 + 0x58,param_1 + 1,1);
      iVar5 = *(int *)(lVar3 + 0x20);
      FUN_1418b4fb0(lVar4,iVar5);
      if (iVar5 < 2) {
        FUN_1418b4f70(*(undefined4 *)(lVar4 + 0x9c));
      }
      lVar4 = FUN_144fa1860(*(undefined4 *)(lVar4 + 0x9c));
      if (lVar4 != 0) {
        if (iVar5 == 0) {
          uVar6 = *(ulonglong *)(lVar4 + 8) & 0xfffffffffffffff0;
          uVar1 = *(undefined4 *)(uVar6 + 0x9c);
          lVar4 = FUN_144e59150(uVar1);
          if ((*(byte *)(lVar4 + 0x2b) & 2) != 0 && (*(byte *)(lVar4 + 0x2b) & 1) == 0) {
            lVar4 = FUN_1450e1520(uVar1);
            if (*(longlong *)(lVar4 + 0x88) == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = *(int *)(*(longlong *)(lVar4 + 0x88) + 0x28);
            }
            if ((uRam000000014ab56e38 == uVar6) && (iRam00000001476d1628 != iVar5)) {
              bRam00000001476cfb50 = bRam00000001476cfb50 | 0x20;
              iRam00000001476d1628 = iVar5;
              FUN_1418b52a0(0x6c0283cd,0,auStack_98 + 0x90,0);
            }
            return;
          }
        }
        return;
      }
    }
  }
  return;
}

