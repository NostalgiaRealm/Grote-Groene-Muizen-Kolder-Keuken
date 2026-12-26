
/* ==== FUN_12b8_209a @ 12b8:209a ==== 
 * signature: undefined __stdcall16far FUN_12b8_209a(void)
 * body: 12b8:209a-12b8:2126
 */

bool __stdcall16far FUN_12b8_209a(uint param_1,int param_2,undefined2 *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 local_6;
  
  puVar4 = (undefined4 *)0x0;
  iVar1 = FUN_1078_0e9c(param_1 + 0x28,param_2 + (uint)(0xffd7 < param_1),2);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)GLOBALLOCK(0x1078,iVar1);
    uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar2 = (undefined4 *)puVar4;
    *puVar4 = 0x28;
    *(undefined2 *)(puVar2 + 3) = 1;
    puVar2[4] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[6] = DAT_1610_075e;
    puVar2[7] = DAT_1610_0762;
  }
  local_6 = (undefined2)((ulong)puVar4 >> 0x10);
  *param_4 = iVar1;
  *param_3 = (undefined4 *)puVar4;
  ((undefined2 *)param_3)[1] = local_6;
  return iVar1 != 0;
}


