
/* ==== FUN_004cbf00 @ 004cbf00 ==== 
 * signature: uint __stdcall FUN_004cbf00(int param_1, int * param_2)
 * body: 004cbf00-004cbf44
 */

uint FUN_004cbf00(int param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1 + -1;
  puVar1 = (undefined2 *)*param_2;
  if ((-1 < iVar4) && (1 < (short)puVar1[0x2f])) {
    iVar2 = (short)puVar1[0x2f] + -1;
    if (iVar2 < iVar4) {
      iVar4 = iVar2;
    }
    uVar3 = FUN_00492b20(puVar1[(short)iVar4 + 0x30],param_2);
    return uVar3;
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),*puVar1);
}


