
/* ==== FUN_00506d36 @ 00506d36 ==== 
 * signature: int __cdecl FUN_00506d36(byte * param_1, size_t param_2)
 * body: 00506d36-00506d92
 */

int __cdecl FUN_00506d36(byte *param_1,size_t param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *DAT_0051c4a0;
  piVar2 = DAT_0051c4a0;
  while( true ) {
    if (iVar1 == 0) {
      return -((int)piVar2 - (int)DAT_0051c4a0 >> 2);
    }
    iVar1 = FUN_0050567d(param_1,(byte *)*piVar2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return (int)piVar2 - (int)DAT_0051c4a0 >> 2;
}


