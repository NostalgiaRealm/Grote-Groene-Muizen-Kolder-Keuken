
/* ==== FUN_004ddbd0 @ 004ddbd0 ==== 
 * signature: short __stdcall FUN_004ddbd0(int * param_1, int * param_2)
 * body: 004ddbd0-004ddc73
 */

short FUN_004ddbd0(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 local_c;
  undefined4 local_8 [2];
  
  local_c = (uint)(ushort)local_c;
  sVar1 = FUN_004d5d20(param_1);
  sVar2 = FUN_004d6460(param_2);
  if ((sVar2 == 0) && (sVar2 = FUN_004d6690(param_2,*(undefined4 **)(*param_1 + 8)), sVar2 == 0)) {
    sVar2 = FUN_004d6490(param_2,CONCAT22((short)((uint)unaff_EBX >> 0x10),sVar1));
    while ((sVar2 == 0 &&
           (uVar3 = FUN_004d5da0(param_1,(short *)((int)&local_c + 2),(short *)&local_c,local_8),
           (char)uVar3 != '\0'))) {
      uVar3 = FUN_00424250((ushort)local_c);
      sVar2 = FUN_004d6490(param_2,uVar3);
      if (sVar2 != 0) {
        return sVar2;
      }
      sVar2 = FUN_004d6740(param_2,local_8);
    }
  }
  return sVar2;
}


