
/* ==== FUN_00457fd0 @ 00457fd0 ==== 
 * signature: undefined __stdcall FUN_00457fd0(char * param_1)
 * body: 00457fd0-00458005
 */

void FUN_00457fd0(char *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = DAT_00512ab0 == '\0';
  iVar1 = FUN_0040fee0();
  if (iVar1 < (int)((-(uint)bVar2 & 0xfffea070) + 110000)) {
    FUN_004505a0(param_1);
    DAT_005125be = 0xff94;
  }
  return;
}


