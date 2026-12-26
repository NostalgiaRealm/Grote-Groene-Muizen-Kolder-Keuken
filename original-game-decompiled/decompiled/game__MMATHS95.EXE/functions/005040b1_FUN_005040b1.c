
/* ==== FUN_005040b1 @ 005040b1 ==== 
 * signature: undefined __stdcall FUN_005040b1(void)
 * body: 005040b1-00504146
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005040b1(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_00510140,0x104);
  _DAT_0051c4b0 = &DAT_00510140;
  pbVar2 = &DAT_00510140;
  if (*DAT_00515900 != 0) {
    pbVar2 = DAT_00515900;
  }
  FUN_00504147(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = (undefined4 *)FUN_00503a72(local_8 * 4 + local_c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_005001b5(8);
  }
  FUN_00504147(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_0051c498 = puVar1;
  _DAT_0051c494 = local_8 + -1;
  return;
}


