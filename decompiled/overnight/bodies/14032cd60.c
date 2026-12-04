/* 14032cd60 | Ghidra decompilation */

void FUN_14032cd60(undefined8 param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  
  iVar1 = iRam00000001499f7074 / (int)((uint)DAT_1493f35e0 << 3);
  iVar3 = iRam00000001499f7074 % (int)((uint)DAT_1493f35e0 << 3);
  iVar4 = iVar3;
  if (param_2 <= iVar3) {
    iVar4 = param_2;
  }
  uVar6 = (uint)(param_2 < iVar3) + iVar1;
  if (uVar6 != 0) {
    lVar5 = 0;
    lVar7 = (longlong)(iVar4 + iVar1 * param_2) * 8 + lRam00000001499f7078;
    do {
      lVar2 = FUN_144e34260(*(undefined4 *)(*(longlong *)(lVar7 + lVar5) + 0x9c));
      if (lVar2 != 0) {
        FUN_144fab310(lVar2);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar6 * 8 != lVar5);
  }
  return;
}

