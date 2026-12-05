/* 143d961c0 | Ghidra decompilation */

void thunk_FUN_144f1ef90(void)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 auStack_768 [16];
  undefined1 auStack_758 [1864];
  
  uVar2 = AddressAt_10_144e3bfa0(uRam000000014a94d9f0);
  Import_memcpy_145f40560(auStack_758,uVar2,0x730);
  FUN_144fa0510(auStack_758,0,0);
  uVar2 = ReadGlobalU64_148527dc8_14525e770();
  LOCK();
  UNLOCK();
  uVar1 = uRam0000000148d3bc28 + 1;
  if (uRam0000000148d3bc28 < uRam0000000148d3b80c) {
    uVar3 = uRam0000000148d3bc28;
    uRam0000000148d3bc28 = uRam0000000148d3bc28 + 1;
    do {
      FUN_140091790(*(undefined8 *)
                     (lRam0000000148d3b7d8 +
                     (ulonglong)*(ushort *)(lRam0000000148d3b810 + (ulonglong)uVar3 * 4) * 0x38),
                    auStack_768,*(undefined2 *)(lRam0000000148d3b810 + 2 + (ulonglong)uVar3 * 4),
                    uVar2);
      LOCK();
      UNLOCK();
      bVar4 = uRam0000000148d3bc28 < uRam0000000148d3b80c;
      uVar3 = uRam0000000148d3bc28;
      uVar1 = uRam0000000148d3bc28 + 1;
      uRam0000000148d3bc28 = uRam0000000148d3bc28 + 1;
    } while (bVar4);
  }
  uRam0000000148d3bc28 = uVar1;
  return;
}

