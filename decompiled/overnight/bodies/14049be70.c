/* 14049be70 | Ghidra decompilation */

undefined8 FUN_14049be70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  if ((char)*(byte *)(lVar2 + 0x6b0) < '\0') {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
    if ((((((*(byte *)(lVar2 + 0x6b0) < 0x40) && ((*(byte *)(lVar1 + 0x406) & 0x40) == 0)) &&
          ((lVar1 = **(longlong **)(lVar1 + 0xf8), *(short *)(lVar1 + 0x216) == -1 ||
           (*(short *)(lVar1 + 0x21a) == -1)))) &&
         ((*(short *)(lVar1 + 0x222) == -1 || (*(short *)(lVar1 + 0x224) == -1)))) &&
        ((*(short *)(lVar1 + 0x242) == -1 || (*(short *)(lVar1 + 0x244) == -1)))) &&
       (((((*(short *)(lVar1 + 0x24e) == -1 || (*(short *)(lVar1 + 0x250) == -1)) &&
          ((*(short *)(lVar1 + 600) == -1 ||
           ((*(short *)(lVar1 + 0x25a) == -1 || (*(short *)(lVar1 + 0x25c) == -1)))))) &&
         ((*(short *)(lVar1 + 0x45a) == -1 || (*(short *)(lVar1 + 0x45c) == -1)))) &&
        ((*(short *)(lVar1 + 0x27c) == -1 || (*(short *)(lVar1 + 0x27e) == -1)))))) {
      uVar3 = 2;
    }
  }
  return uVar3;
}

