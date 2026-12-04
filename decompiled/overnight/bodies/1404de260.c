/* 1404de260 | Ghidra decompilation */

undefined8 thunk_FUN_1404de270(void)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  lVar1 = FUN_144ecb080();
  uVar4 = 0xffffffff;
  if (lVar1 != 0) {
    uVar4 = *(undefined4 *)(lVar1 + 0x78);
  }
  plVar2 = (longlong *)FUN_1451f1730(uVar4);
  uVar3 = 1;
  if ((plVar2 != (longlong *)0x0) && (*plVar2 != 0)) {
    lVar1 = FUN_1404de2e0(*(undefined8 *)(*plVar2 + 0x28),(int)plVar2[0x2e]);
    if ((lVar1 == 0) ||
       ((*(longlong *)(lVar1 + 0x30) == 0 ||
        ((*(byte *)(*(longlong *)(*(longlong *)(lVar1 + 0x30) + 0x10) + 0x16a) & 0x40) == 0)))) {
      uVar3 = 1;
    }
    else {
      uVar3 = 3;
    }
  }
  return uVar3;
}

