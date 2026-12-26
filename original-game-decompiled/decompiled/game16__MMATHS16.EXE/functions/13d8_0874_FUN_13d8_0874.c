
/* ==== FUN_13d8_0874 @ 13d8:0874 ==== 
 * signature: undefined __stdcall16far FUN_13d8_0874(void)
 * body: 13d8:0874-13d8:08c3
 */

long __stdcall16far FUN_13d8_0874(char param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  lVar3 = CONCAT22(iVar2,iVar1);
  if ((iVar2 == 0 && iVar1 == 0) && (lVar3 = CONCAT22(iVar2,iVar1), param_1 != '\0')) {
    lVar3 = FUN_1120_08b2(0,0,0x14);
    if (lVar3 != 0) {
      *param_2 = (int)lVar3;
      param_2[1] = (int)((ulong)lVar3 >> 0x10);
    }
  }
  return lVar3;
}


