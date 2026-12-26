
/* ==== FUN_0045f870 @ 0045f870 ==== 
 * signature: int __stdcall FUN_0045f870(int param_1, byte * param_2)
 * body: 0045f870-0045f8b3
 */

int FUN_0045f870(int param_1,byte *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_00519524;
  iVar2 = 0;
  while ((DAT_00519524 != (undefined4 *)0x0 && (iVar2 = FUN_0045f5f0(param_1,param_2), iVar2 == 0)))
  {
    DAT_00519524 = (undefined4 *)*DAT_00519524;
  }
  DAT_00519524 = puVar1;
  return iVar2;
}


