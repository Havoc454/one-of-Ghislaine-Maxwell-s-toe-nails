/* 142f669d0 | Ghidra decompilation */

void FUN_142f669d0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)FUN_145ba5970(param_3 + 8);
  lVar3 = AllocateGameMemory16(0x128);
  Import_memset_145f40580(lVar3,0,0x128);
  *plVar1 = lVar3;
  cVar2 = FUN_142f68b00(param_2,param_3,lVar3);
  if (cVar2 == '\0') {
    lVar3 = *plVar1;
    if (lVar3 != 0) {
      FUN_142effba0(lVar3);
      FreeGameMemory(lVar3,0x128);
    }
    Import_memmove_145f40570
              (plVar1,plVar1 + 2,
               ((ulonglong)uRam0000000149e25434 * 0x10 + lRam0000000149e25438) -
               (longlong)(plVar1 + 2));
    uRam0000000149e25434 = uRam0000000149e25434 - 1;
  }
  return;
}

