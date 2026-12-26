
/* ==== FUN_1110_19c4 @ 1110:19c4 ==== 
 * signature: undefined __stdcall16far FUN_1110_19c4(void)
 * body: 1110:19c4-1110:1a3a
 */

bool __stdcall16far
FUN_1110_19c4(undefined1 param_1,undefined4 param_2,int param_3,undefined4 param_4,
             undefined4 param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  bool local_3;
  
  local_3 = false;
  lVar3 = FUN_1010_0122(param_5);
  if (lVar3 != 0) {
    iVar2 = FUN_1050_05e8();
    if ((iVar2 != 0) && (param_3 == 8)) {
      lVar3 = FUN_1110_1712(0,param_1,0,param_4,param_5);
      if (lVar3 != 0) {
        cVar1 = FUN_1028_0d4c(lVar3,param_2);
        local_3 = cVar1 == '\0';
        FUN_1110_1980(lVar3,param_5);
      }
    }
  }
  return local_3;
}


