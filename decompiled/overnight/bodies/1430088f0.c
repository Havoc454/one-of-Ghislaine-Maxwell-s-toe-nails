/* 1430088f0 | Ghidra decompilation */

undefined8 FUN_1430088f0(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)(*param_1 + 0x9c);
    lVar3 = FUN_1451cada0(uVar1);
    lVar4 = FUN_1450e1520(uVar1);
    if ((lVar4 != 0 && lVar3 != 0) &&
       ((cVar2 = FUN_145315c50(*(undefined8 *)(lVar4 + 0x90)), cVar2 != '\0' ||
        (cVar2 = FUN_145315c50(*(undefined8 *)(lVar4 + 0xb8)), cVar2 != '\0')))) {
      FUN_141a41cd0(lVar3 + 0x1410,0,1);
      uVar5 = FUN_140407090(lVar3 + 0x1410,1,1);
      return uVar5;
    }
  }
  return 0;
}

