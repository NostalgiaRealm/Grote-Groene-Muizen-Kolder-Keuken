
/* ==== FUN_1308_0f7a @ 1308:0f7a ==== 
 * signature: undefined __stdcall16far FUN_1308_0f7a(void)
 * body: 1308:0f7a-1308:0fdb
 */

void __stdcall16far FUN_1308_0f7a(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  cVar1 = FUN_1048_07ca(puVar2,uVar3,0x90a6,0x1608);
  if (cVar1 == '\0') {
    FUN_1308_0da0(8,param_2);
    FUN_1308_0ef2(puVar2,uVar3,8);
    DAT_1608_90a6 = *param_1;
    DAT_1608_90aa = puVar2[1];
  }
  else {
    FUN_1308_0da0(0,param_2 + 8);
  }
  FUN_1308_0e36();
  return;
}


