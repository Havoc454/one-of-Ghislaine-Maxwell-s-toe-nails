/* 144b053e0 | Ghidra decompilation */

void FUN_144b053e0(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_144e71130(uRam000000014a950f78);
  if (cRam000000014a950f84 == '\x01') {
    FUN_144e71130(uRam000000014a950f78);
    uRam000000014a950f7e = 0;
    uRam000000014a950f80 = 0;
    if (lRam000000014a950f60 != 0) {
      Import_memset_145f40580(lRam000000014a950f60,0,(ulonglong)uRam000000014a950f7c << 6);
      if (uRam000000014a950f7c != 0) {
        lVar2 = 0x2a;
        uVar3 = 0;
        do {
          lVar1 = lRam000000014a950f60;
          uVar3 = uVar3 + 1;
          *(undefined8 *)(lRam000000014a950f60 + -10 + lVar2) = 0xffffffff00000000;
          *(undefined1 *)(lVar1 + lVar2) = 0;
          *(undefined2 *)(lVar1 + -2 + lVar2) = 0xffff;
          lVar2 = lVar2 + 0x40;
        } while (uVar3 < uRam000000014a950f7c);
      }
      if (lRam000000014a950f60 != 0) {
        FUN_144ec6720();
        if (lRam000000014a950f60 != 0) {
          FreeGameMemory();
        }
        lRam000000014a950f60 = 0;
        FUN_144ec6670();
        cRam000000014a950f84 = '\0';
      }
    }
  }
  return;
}

