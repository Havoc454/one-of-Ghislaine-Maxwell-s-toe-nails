/* 1430c11d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1430c11d0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong unaff_GS_OFFSET;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uStack_af0;
  undefined4 uStack_aec;
  undefined1 auStack_ae8 [400];
  undefined1 auStack_958 [2344];
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  fVar6 = (float)FUN_1459d35f0(uVar1,0xad757308);
  fVar7 = (float)FUN_1459d35f0(uVar1,0x80fe1312);
  fVar8 = (float)FUN_1459d35f0(uVar1,0x5004ad47);
  FUN_1403c60d0(&uStack_aec,uVar1,0x63b37587);
  lVar4 = FUN_1413d7dc0(*(undefined8 *)(lRam000000014abb6490 + 0x10),uStack_aec);
  if (lVar4 != 0) {
    lVar5 = FUN_1430c1400(param_1);
    lVar2 = *(longlong *)(param_1 + 0x10);
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      FUN_1455db994();
    }
    if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
      uStack_af0 = 0;
    }
    FUN_1406d2e80(auStack_958,lVar2,lVar5,&uStack_af0);
    FUN_1406d5560(auStack_ae8,auStack_958);
    cVar3 = FUN_140a24f80(lVar4,auStack_ae8,lVar2 != lVar5);
    if (cVar3 != '\0') {
      *(char *)(param_1 + 0xb94) = *(char *)(param_1 + 0xb94) + '\x01';
      fVar6 = fVar7;
    }
    FUN_14101e4e0(auStack_958);
  }
  *(float *)(param_1 + 0x990) = fVar6;
  fVar7 = fVar8;
  if (fVar8 <= 0.0) {
    fVar7 = fVar6;
  }
  *(float *)(param_1 + 0x98c + (ulonglong)(0.0 < fVar8) * 8) = fVar7;
  return;
}

