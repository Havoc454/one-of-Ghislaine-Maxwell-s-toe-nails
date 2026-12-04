/* 140307120 | Ghidra decompilation */

void FUN_140307120(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  iVar1 = iRam00000001499f7074 / (int)((uint)DAT_1493f35e0 << 3);
  iVar2 = iRam00000001499f7074 % (int)((uint)DAT_1493f35e0 << 3);
  iVar3 = iVar2;
  if (param_2 <= iVar2) {
    iVar3 = param_2;
  }
  uVar5 = (uint)(param_2 < iVar2) + iVar1;
  if (uVar5 != 0) {
    lVar4 = 0;
    lVar6 = (longlong)(iVar3 + iVar1 * param_2) * 8 + lRam00000001499f7078;
    do {
      FUN_14554ef30(*(undefined8 *)(lVar6 + lVar4));
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar5 * 8 != lVar4);
  }
  return;
}

