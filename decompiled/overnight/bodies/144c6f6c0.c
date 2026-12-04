/* 144c6f6c0 | Ghidra decompilation */

void FUN_144c6f6c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  if (lRam0000000148002ef8 != 0) {
    lVar3 = lRam0000000148002ef8;
    if (lRam0000000148002ef8 == lVar1) {
      if (lRam0000000148002ef8 == 0) {
        return;
      }
      lRam0000000148002ef8 = *(longlong *)(lRam0000000148002ef8 + 0x38);
    }
    else {
      do {
        lVar2 = lVar3;
        lVar3 = *(longlong *)(lVar2 + 0x38);
        if (lVar3 == 0) {
          return;
        }
      } while (lVar3 != lVar1);
      *(undefined8 *)(lVar2 + 0x38) = 0;
      *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar3 + 0x38);
    }
    *(undefined8 *)(lVar3 + 0x38) = 0;
    *(undefined1 *)(lVar3 + 0x44) = 0;
  }
  return;
}

