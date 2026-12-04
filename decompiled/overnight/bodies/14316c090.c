/* 14316c090 | Ghidra decompilation */

void FUN_14316c090(void)

{
  longlong lVar1;
  int iVar2;
  undefined4 uStack_24;
  
  lVar1 = lRam000000014ab7f638;
  if (lRam00000001480086d0 != 0) {
    iVar2 = (int)uRam00000001480086d8._1_1_;
    FUN_14013ff40(lRam00000001480086d0,&uStack_24);
    FUN_14062a9e0(*(undefined8 *)(lVar1 + 0x50),*(undefined4 *)(lVar1 + 0x58),uStack_24,iVar2);
    lRam00000001480086d0 = 0;
    _uRam00000001480086d8 = _uRam00000001480086d8 | 0xffff;
  }
  return;
}

