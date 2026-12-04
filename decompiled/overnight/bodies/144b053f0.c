/* 144b053f0 | Ghidra decompilation */

void FUN_144b053f0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_144e71130(uRam000000014a950fa0);
  if (cRam000000014a950fac == '\x01') {
    FUN_144e71130(uRam000000014a950fa0);
    uRam000000014a950fa6 = 0;
    uRam000000014a950fa8 = 0;
    if (lRam000000014a950f88 != 0) {
      Import_memset_145f40580(lRam000000014a950f88,0,(ulonglong)uRam000000014a950fa4 << 6);
      if (uRam000000014a950fa4 != 0) {
        lVar2 = 0x2a;
        uVar3 = 0;
        do {
          lVar1 = lRam000000014a950f88;
          uVar3 = uVar3 + 1;
          *(undefined8 *)(lRam000000014a950f88 + -10 + lVar2) = 0xffffffff00000000;
          *(undefined1 *)(lVar1 + lVar2) = 0;
          *(undefined2 *)(lVar1 + -2 + lVar2) = 0xffff;
          lVar2 = lVar2 + 0x40;
        } while (uVar3 < uRam000000014a950fa4);
      }
      if (lRam000000014a950f88 != 0) {
        FUN_144ec6720();
        if (lRam000000014a950f88 != 0) {
          FreeGameMemory();
        }
        lRam000000014a950f88 = 0;
        FUN_144ec6670();
        cRam000000014a950fac = '\0';
      }
    }
  }
  return;
}

