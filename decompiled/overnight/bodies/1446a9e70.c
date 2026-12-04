/* 1446a9e70 | Ghidra decompilation */

void FUN_1446a9e70(void)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  FUN_144e71130(uRam0000000149e41608);
  if (cRam0000000149e41614 == '\x01') {
    FUN_144e71130(uRam0000000149e41608);
    uRam0000000149e4160e = 0;
    uRam0000000149e41610 = 0;
    if (lRam0000000149e415f0 != 0) {
      Import_memset_145f40580(lRam0000000149e415f0,0,(ulonglong)uRam0000000149e4160c << 6);
      if (uRam0000000149e4160c != 0) {
        lVar2 = 0x2a;
        uVar3 = 0;
        do {
          lVar1 = lRam0000000149e415f0;
          uVar3 = uVar3 + 1;
          *(undefined8 *)(lRam0000000149e415f0 + -10 + lVar2) = 0xffffffff00000000;
          *(undefined1 *)(lVar1 + lVar2) = 0;
          *(undefined2 *)(lVar1 + -2 + lVar2) = 0xffff;
          lVar2 = lVar2 + 0x40;
        } while (uVar3 < uRam0000000149e4160c);
      }
      if (lRam0000000149e415f0 != 0) {
        FUN_144ec6720();
        if (lRam0000000149e415f0 != 0) {
          FreeGameMemory();
        }
        lRam0000000149e415f0 = 0;
        FUN_144ec6670();
        cRam0000000149e41614 = '\0';
      }
    }
  }
  return;
}

