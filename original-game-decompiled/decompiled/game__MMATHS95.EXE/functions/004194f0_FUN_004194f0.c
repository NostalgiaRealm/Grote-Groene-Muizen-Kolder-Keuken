
/* ==== FUN_004194f0 @ 004194f0 ==== 
 * signature: undefined __stdcall FUN_004194f0(int * param_1)
 * body: 004194f0-004195f9
 */

void FUN_004194f0(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  ushort uVar3;
  short sVar5;
  short sVar6;
  short local_14;
  short local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  short sVar4;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
     && ((*(byte *)(iVar1 + 0x24) & 2) != 0)) {
    FUN_00492f80(param_1,*(short *)(iVar1 + 0x20),(short *)((int)&local_10 + 2),(short *)&local_10,
                 &local_12,&local_14);
    sVar6 = local_14 + (short)local_10;
    local_4 = *(undefined4 *)(*param_1 + 0xc);
    local_c = CONCAT22(local_10._2_2_,(undefined2)local_c);
    local_8 = *(undefined4 *)(*param_1 + 8);
    uVar2 = FUN_00404f70(local_10,(short *)&local_8);
    if ((char)uVar2 != '\0') {
      local_c = CONCAT22(local_c._2_2_,sVar6);
      uVar2 = FUN_00404f70(local_c,(short *)&local_8);
      if ((char)uVar2 != '\0') {
        return;
      }
    }
    uVar3 = 0;
    sVar5 = 0;
    sVar4 = local_8._2_2_;
    if ((local_10._2_2_ < local_8._2_2_) || (sVar4 = local_4._2_2_, local_4._2_2_ <= local_10._2_2_)
       ) {
      uVar3 = sVar4 - local_10._2_2_;
    }
    if ((short)local_10 < (short)local_8) {
      sVar5 = (short)local_8 - (short)local_10;
    }
    else if ((short)local_4 < sVar6) {
      sVar5 = (short)local_4 - sVar6;
    }
    if ((uVar3 != 0) || (sVar5 != 0)) {
      FUN_004926e0(uVar3,sVar5,param_1);
    }
  }
  return;
}


