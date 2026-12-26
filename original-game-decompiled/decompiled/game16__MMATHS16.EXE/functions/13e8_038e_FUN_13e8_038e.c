
/* ==== FUN_13e8_038e @ 13e8:038e ==== 
 * signature: undefined __stdcall16far FUN_13e8_038e(void)
 * body: 13e8:038e-13e8:03ce
 */

void __stdcall16far FUN_13e8_038e(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)*(int *)((int)param_1 + 4);
  iVar2 = *(int *)((int)param_1 + 6);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1010_0446(0,puVar1,iVar2);
    FUN_1168_0844(*puVar1);
    FUN_1058_0a5e(puVar1,iVar2);
  }
  return;
}


