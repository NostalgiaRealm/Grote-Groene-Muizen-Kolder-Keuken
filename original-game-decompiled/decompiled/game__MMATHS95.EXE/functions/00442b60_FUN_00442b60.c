
/* ==== FUN_00442b60 @ 00442b60 ==== 
 * signature: short __stdcall FUN_00442b60(short param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 00442b60-00442e4b
 */

short FUN_00442b60(short param_1,int param_2,undefined4 *param_3,int param_4)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 extraout_var;
  undefined1 local_11;
  uint *local_10;
  int *local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_4 = DAT_00511fe8;
  local_10 = (uint *)0x0;
  iVar8 = *(short *)(*(int *)*param_3 + 8 + param_1 * 0x18) * 0x166 + *DAT_0051a670;
  local_c = (int *)(iVar8 + -0x138);
  puVar1 = (uint *)(iVar8 + -0x146);
  local_8 = FUN_00426980(param_3);
  if (*puVar1 != 0) {
    DAT_005125be = 0;
    goto LAB_00442dd5;
  }
  if (param_4 == -1) {
    iVar6 = FUN_0042a920(0x19,local_c);
    if (iVar6 != 0) {
      puVar5 = FUN_00434b80(local_c,1,0);
      goto LAB_00442c2c;
    }
    DAT_005125be = -0x2b;
  }
  else {
    puVar5 = FUN_0043d370(DAT_005104a0,param_4,1);
    uVar4 = FUN_00421a30();
    if ((((char)uVar4 == '\0') && (puVar5 != (undefined4 *)0x0)) &&
       (puVar5 != (undefined4 *)0xffffffff)) {
LAB_00442c2c:
      if (puVar5 != (undefined4 *)0x0) {
        DAT_00511fe8 = puVar5;
        local_10 = FUN_00428d50(puVar5,0x56574346,param_2);
        DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
        if ((DAT_005125be == 0) && (local_10 != (uint *)0x0)) {
          FUN_00430720(param_3,0,(int *)local_10,&local_11);
          *(undefined2 *)(iVar8 + -0x13e) = *(undefined2 *)(*local_10 + 2);
          *puVar1 = (uint)puVar5;
          *(undefined4 *)(iVar8 + -0x142) = 0;
          *(undefined2 *)(DAT_005125f0 + 0x10) = 0xffff;
          uVar7 = FUN_0042d3f0();
          *(undefined4 *)(iVar8 + -0x13c) = uVar7;
          if (*(short *)(iVar8 + -0x13e) < 0x4c1) {
            DAT_005125be = 10;
          }
          else {
            *(undefined2 *)
             (*DAT_0051a670 + 0x10 + *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166)
                 = *(undefined2 *)(*local_10 + 0x38);
            DAT_00512560 = 0x82;
            sVar2 = *(short *)(*local_10 + 0xe);
            sVar3 = *(short *)(*local_10 + 0xc);
            FUN_00442a00(param_1,param_2);
            DAT_00512560 = 0x8c;
            FUN_00430150(param_1,puVar5,*(short *)(iVar8 + -0x13e),param_2,sVar3,sVar2);
            uVar4 = FUN_00421a30();
            if ((char)uVar4 == '\0') {
              if ((DAT_00511fe8 != (undefined4 *)0x0) &&
                 (FUN_004309c0(puVar1,param_1,param_2,sVar3,sVar2), DAT_005125be != 0))
              goto LAB_00442e1d;
              FUN_004c04d0(local_c,(int)puVar1,param_2,DAT_005125f0[3]);
              uVar4 = FUN_00421a30();
              if ((char)uVar4 == '\0') {
                DAT_00512560 = 0xdc;
                FUN_00431f00(puVar1,param_1,param_2);
                uVar4 = FUN_00421a30();
                if ((char)uVar4 == '\0') {
                  FUN_0042ce70(CONCAT22(extraout_var,*(undefined2 *)(iVar8 + -0x13e)),0,param_1,
                               sVar3,sVar2);
                  uVar4 = FUN_00421a30();
                  if ((char)uVar4 == '\0') {
LAB_00442dd5:
                    FUN_00410cf0(&local_10);
                    DAT_00511fe8 = local_4;
                    FUN_00426980(local_8);
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (DAT_005125be == 0) {
    DAT_005125be = 0xc;
  }
LAB_00442e1d:
  DAT_00511fe8 = local_4;
  FUN_00410cf0(&local_10);
  FUN_00426980(local_8);
  return DAT_005125be;
}


