
/* ==== FUN_004b6ab0 @ 004b6ab0 ==== 
 * signature: int __stdcall FUN_004b6ab0(short * param_1, undefined4 * param_2)
 * body: 004b6ab0-004b6b58
 */

int FUN_004b6ab0(short *param_1,undefined4 *param_2)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  short sStack_3a;
  undefined1 local_38 [56];
  
  sVar1 = param_1[2];
  iVar4 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar4 == 0) {
    while( true ) {
      uVar5 = FUN_00401000(sVar1,32000);
      sVar3 = (short)uVar5;
      if (((sVar3 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < sVar3)) ||
         (sStack_3a = (short)((uint)uVar5 >> 0x10), sStack_3a < 1)) break;
      if ((*(short *)(*DAT_0051a670 + 0xe +
                     *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166) < sStack_3a) ||
         (bVar2 = FUN_00407b20(uVar5,0), CONCAT31(extraout_var,bVar2) != 0)) break;
    }
    *param_2 = 32000;
    FUN_004b83d0((int)local_38);
  }
  return iVar4;
}


