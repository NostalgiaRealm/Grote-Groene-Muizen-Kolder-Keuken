
/* ==== FUN_004b7830 @ 004b7830 ==== 
 * signature: int __stdcall FUN_004b7830(short * param_1, undefined4 param_2)
 * body: 004b7830-004b790b
 */

int FUN_004b7830(short *param_1,undefined4 param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  short sStack_3a;
  undefined1 local_38 [56];
  
  iVar3 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar3 == 0) {
    uVar4 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    sVar2 = (short)uVar4;
    if ((((sVar2 < 1) || (*(short *)(*(int *)*DAT_005125f0 + 8) < sVar2)) ||
        (sStack_3a = (short)((uint)uVar4 >> 0x10), sStack_3a < 1)) ||
       ((*(short *)(*DAT_0051a670 + 0xe +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + sVar2 * 0x18) * 0x166) < sStack_3a ||
        (bVar1 = FUN_00407b20(uVar4,0), CONCAT31(extraout_var,bVar1) != 0)))) {
      iVar3 = -0x7ffbf43b;
    }
    else {
      iVar3 = FUN_00407c40(uVar4,0x21,param_2,0);
      if (iVar3 == 0) {
        FUN_004421c0(uVar4,0x2005);
        FUN_00438540(uVar4);
      }
    }
    FUN_004b83d0((int)local_38);
    return iVar3;
  }
  return iVar3;
}


