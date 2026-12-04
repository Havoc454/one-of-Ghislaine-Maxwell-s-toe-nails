/* 140960750 | Ghidra decompilation */

undefined8 FUN_140960750(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined7 uVar4;
  undefined8 uVar3;
  
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0xf8);
  lVar2 = *plVar1;
  uVar4 = (undefined7)((ulonglong)plVar1 >> 8);
  uVar3 = CONCAT71(uVar4,1);
  if (((((*(short *)(lVar2 + 0xa2) == -1) && (*(short *)(lVar2 + 0xa4) == -1)) &&
       (*(short *)(lVar2 + 0xa6) == -1)) &&
      (((*(short *)(lVar2 + 0xa8) == -1 && (*(short *)(lVar2 + 0xaa) == -1)) &&
       ((*(short *)(lVar2 + 0xac) == -1 &&
        ((*(short *)(lVar2 + 0xae) == -1 && (*(short *)(lVar2 + 0xb0) == -1)))))))) &&
     ((*(short *)(lVar2 + 0xb2) == -1 &&
      ((((*(short *)(lVar2 + 0xb4) == -1 && (*(short *)(lVar2 + 0xb6) == -1)) &&
        (*(short *)(lVar2 + 0xb8) == -1)) && (*(short *)(lVar2 + 0xba) == -1)))))) {
    uVar3 = CONCAT71(uVar4,*(short *)(lVar2 + 0xbc) != -1);
  }
  return uVar3;
}

