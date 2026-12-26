
/* ==== FUN_00432a10 @ 00432a10 ==== 
 * signature: undefined4 * __stdcall FUN_00432a10(byte * param_1, int * param_2, uint param_3)
 * body: 00432a10-00432a40
 */

undefined4 * FUN_00432a10(byte *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_00429d40(param_1,param_2,param_3);
  if (iVar1 == -1) {
    return (undefined4 *)0x0;
  }
  puVar2 = FUN_0043d370(DAT_005104a0,iVar1,param_3);
  return puVar2;
}


