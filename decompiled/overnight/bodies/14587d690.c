/* 14587d690 | Ghidra decompilation */

undefined1 (*) [16]
thunk_FUN_14587d6b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  undefined8 unaff_RSI;
  
  if (uRam000000014a01e80c == uRam000000014a01e808) {
    uVar1 = 1;
    if (1 < uRam000000014a01e80c) {
      uVar1 = uRam000000014a01e80c >> 1;
    }
    FUN_14587d760(uVar1 + uRam000000014a01e80c);
  }
  pauVar2 = (undefined1 (*) [16])(ulonglong)uRam000000014a01e80c;
  uRam000000014a01e80c = uRam000000014a01e80c + 1;
  if (lRam000000014a01e810 == 0) {
    return pauVar2;
  }
  pauVar2 = (undefined1 (*) [16])(lRam000000014a01e810 + (longlong)pauVar2 * 0x20);
  *pauVar2 = ZEXT816(0);
  *(undefined4 *)pauVar2[1] = *(undefined4 *)(param_1 + 0x14);
  *(longlong *)(pauVar2[1] + 8) = param_1;
  FUN_1450caf90(param_1,pauVar2[1] + 8,param_3,param_4,unaff_RSI);
  return pauVar2;
}

