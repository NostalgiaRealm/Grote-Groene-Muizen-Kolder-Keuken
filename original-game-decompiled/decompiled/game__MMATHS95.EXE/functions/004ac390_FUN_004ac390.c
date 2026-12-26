
/* ==== FUN_004ac390 @ 004ac390 ==== 
 * signature: uint __stdcall FUN_004ac390(undefined4 * param_1, int * param_2)
 * body: 004ac390-004ac41f
 */

uint FUN_004ac390(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_005125be = 0;
  uVar1 = FUN_0042dd10((int *)(*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670 +
                              -0x138),param_2);
  if ((char)uVar1 != '\0') {
    DAT_005125be = 0xfffa;
    return CONCAT22((short)((uint)uVar1 >> 0x10),0xfffa);
  }
  iVar2 = FUN_004010c0(*param_1);
  *(undefined1 *)(iVar2 + 0xe) = 9;
  *(undefined4 *)(iVar2 + 0x20) = 0xe;
  *(undefined2 *)(iVar2 + 0x24) = 1;
  uVar3 = FUN_004ac540(*param_1,param_2,'\x01');
  DAT_005125be = (short)uVar3;
  return uVar3;
}


