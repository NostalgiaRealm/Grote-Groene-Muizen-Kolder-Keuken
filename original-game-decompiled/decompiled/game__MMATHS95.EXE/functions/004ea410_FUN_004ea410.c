
/* ==== FUN_004ea410 @ 004ea410 ==== 
 * signature: bool __stdcall FUN_004ea410(undefined4 * param_1, void * param_2)
 * body: 004ea410-004ea440
 */

bool FUN_004ea410(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  size_t sVar2;
  
  puVar1 = (undefined4 *)FUN_004011d0(*param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return false;
  }
  sVar2 = FUN_00438eb0(puVar1,1,param_2,0x106);
  return 0 < (int)sVar2;
}


