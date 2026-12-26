
/* ==== FUN_14a8_168c @ 14a8:168c ==== 
 * signature: undefined __stdcall16far FUN_14a8_168c(void)
 * body: 14a8:168c-14a8:16df
 */

void __stdcall16far FUN_14a8_168c(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *(undefined4 *)(puVar1 + 5) = *param_2;
  *(undefined4 *)(puVar1 + 7) = param_2[1];
  puVar1[4] = 0;
  uVar3 = FUN_1220_01b4(puVar1 + 2,uVar2);
  uVar4 = FUN_1120_0c62(uVar3);
  *param_1 = (int)uVar4;
  puVar1[1] = (int)((ulong)uVar4 >> 0x10);
  DAT_1610_29f4 = uVar3;
  return;
}


