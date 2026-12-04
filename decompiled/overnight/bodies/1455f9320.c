/* 1455f9320 | Ghidra decompilation */

void FUN_1455f9320(undefined8 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStackX_10 [8];
  undefined1 auStack_28 [32];
  
  Import_HCTraceImplMessage_145f400e0(0x1467e2070,5,&UNK_14678db18);
  FUN_145614d00(param_1[3]);
  puVar3 = (undefined8 *)FUN_1456136d0(0x48);
  if (puVar3 == (undefined8 *)0x0) {
    InitObject_VTable_146623640_1455ea160(auStack_28);
    Import__CxxThrowException_145f40450(auStack_28,&UNK_1467e1988);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  FUN_1456137c0(puVar3 + 1);
  *puVar3 = *param_1;
  uVar4 = FUN_145613ae0(auStackX_10,*(undefined8 *)*param_1);
  FUN_145613910(puVar3 + 1,uVar4);
  uVar4 = ReadU64_0_145613c70(puVar3 + 1);
  puVar3[2] = uVar4;
  puVar3[3] = puVar3;
  puVar3[4] = FUN_1455f74c0;
  iVar2 = Import_HCCleanupAsync_145f40100(puVar3 + 2);
  if (iVar2 < 0) {
    Import_HCTraceImplMessage_145f400e0(0x1467e2070,1,&UNK_14678e298,&UNK_14678dd88,iVar2);
    FUN_1455ddec8(*param_1,iVar2,0);
  }
  return;
}

