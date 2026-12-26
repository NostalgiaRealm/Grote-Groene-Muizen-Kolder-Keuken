
/* ==== FUN_004e9a00 @ 004e9a00 ==== 
 * signature: undefined __stdcall FUN_004e9a00(undefined4 * param_1, int * param_2)
 * body: 004e9a00-004e9ae3
 */

void FUN_004e9a00(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar5 = FUN_004011d0(*param_1);
  if (iVar5 == 0) {
    FUN_00402e90((undefined2 *)&local_8);
  }
  else {
    if (*(char *)(iVar5 + 0xe) == '\f') {
      local_4 = *(undefined4 *)(iVar5 + 0x14);
      local_8 = *(undefined4 *)(iVar5 + 0x10);
    }
    else {
      uVar2 = FUN_0040ec10((short)*(char *)(iVar5 + 0xe));
      if ((char)uVar2 == '\0') {
        FUN_004a1c40(*param_1,(ushort *)&local_8);
      }
      else {
        local_4 = *(undefined4 *)(iVar5 + 0x2a);
        uVar1 = *(undefined4 *)(iVar5 + 0x26);
        local_8._0_2_ = (ushort)uVar1;
        sVar3 = -(ushort)local_8;
        local_8._2_2_ = (short)((uint)uVar1 >> 0x10);
        sVar4 = -local_8._2_2_;
        local_8 = uVar1;
        FUN_00402190((short *)&local_8,sVar4,sVar3);
        local_4 = CONCAT22(local_4._2_2_,*(undefined2 *)(iVar5 + 0x32));
      }
    }
    iVar5 = FUN_0040b790(iVar5,1);
    if (iVar5 != 0) {
      FUN_00402190((short *)&local_8,-local_8._2_2_,-(ushort)local_8);
    }
  }
  *param_2 = (int)(short)(ushort)local_8;
  param_2[1] = (int)local_8._2_2_;
  param_2[2] = (int)(short)local_4;
  param_2[3] = (int)local_4._2_2_;
  return;
}


