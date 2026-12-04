/* 143b97240 | Ghidra decompilation */

void thunk_FUN_143b9ff60(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (lRam000000014929a170 != 0) {
    FUN_1450cb0e0(lRam000000014929a170,0x14929a170);
  }
  lRam000000014929a170 = 0;
  FUN_144e71130(uRam00000001492997e0);
  if (cRam00000001492997ec == '\x01') {
    FUN_144e71130(uRam00000001492997e0);
    uRam00000001492997e6 = 0;
    uRam00000001492997e8 = 0;
    if (lRam00000001492997c8 != 0) {
      Import_memset_145f40580(lRam00000001492997c8,0,(ulonglong)uRam00000001492997e4 << 6);
      if (uRam00000001492997e4 != 0) {
        lVar2 = 0x2a;
        uVar3 = 0;
        do {
          lVar1 = lRam00000001492997c8;
          uVar3 = uVar3 + 1;
          *(undefined8 *)(lRam00000001492997c8 + -10 + lVar2) = 0xffffffff00000000;
          *(undefined1 *)(lVar1 + lVar2) = 0;
          *(undefined2 *)(lVar1 + -2 + lVar2) = 0xffff;
          lVar2 = lVar2 + 0x40;
        } while (uVar3 < uRam00000001492997e4);
      }
      if (lRam00000001492997c8 != 0) {
        FUN_144ec6720();
        if (lRam00000001492997c8 != 0) {
          FreeGameMemory();
        }
        lRam00000001492997c8 = 0;
        FUN_144ec6670();
        cRam00000001492997ec = '\0';
      }
    }
  }
  return;
}

