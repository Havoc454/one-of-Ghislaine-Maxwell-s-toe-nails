/* 14310d550 | Ghidra decompilation */

void FUN_14310d550(longlong param_1,undefined8 param_2,longlong param_3)

{
  short *psVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  LOCK();
  psVar1 = (short *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + 0xf8) + 0x8d8);
  *psVar1 = *psVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0xc) != -1) {
    lVar3 = FUN_141408330(0x147f4a130);
    if (lVar3 != 0) {
      lVar4 = FUN_14000b810(*(undefined4 *)(lVar3 + 0x9c));
      if (lVar4 != param_3) {
        iVar2 = FUN_14185fc50(param_3,lVar3,1,0);
        if (iVar2 != 0) {
          FUN_1409ea7e0(lVar3,0);
          goto code_r0x00014310d5ee;
        }
      }
      FUN_14128aed0(param_1 + 0x20,lVar3,*(undefined4 *)(param_1 + 0x10),0,0);
      JumpTo_14310d680_14310d670(lVar3);
      goto code_r0x00014310d5ee;
    }
  }
  lVar3 = 0;
code_r0x00014310d5ee:
  FUN_14128aed0(param_1 + 0x20,param_3,*(undefined4 *)(param_1 + 8),1,1);
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_14128a8f0(param_1 + 0x18,param_3);
  }
  FUN_14128ab10(param_3,lVar3);
  uVar5 = (ulonglong)uRam0000000147f4ab54;
  uRam0000000147f4ab54 = uRam0000000147f4ab54 + 1;
  *(longlong *)(uVar5 * 8 + 0x147f4ab58) = param_3;
  LOCK();
  iRam000000014a210da8 = iRam000000014a210da8 + 1;
  UNLOCK();
  return;
}

