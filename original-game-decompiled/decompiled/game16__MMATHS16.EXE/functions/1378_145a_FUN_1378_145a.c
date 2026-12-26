
/* ==== FUN_1378_145a @ 1378:145a ==== 
 * signature: undefined __stdcall16far FUN_1378_145a(void)
 * body: 1378:145a-1378:1544;1378:1546-1378:15ec
 */

void __stdcall16far FUN_1378_145a(long *param_1,int param_2,long param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [2];
  int local_e;
  int local_c [2];
  undefined1 local_8 [4];
  int local_4;
  
  if ((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) {
    local_4 = *(int *)((int)*param_1 + 0x42);
    uVar5 = (undefined2)param_4;
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    if (local_4 == 0) {
      lVar3 = FUN_1090_0a3a(param_1,param_2);
      local_8._0_2_ = (undefined2)((ulong)lVar3 >> 0x10);
      uVar4 = (undefined2)((ulong)param_3 >> 0x10);
      if (lVar3 == 0) {
        FUN_1378_1242(local_18,unaff_SS,local_14,unaff_SS,local_10,unaff_SS,param_1,param_2,
                      (undefined2)param_3,uVar4,uVar5,uVar6,1);
        FUN_1378_1242(local_18,unaff_SS,local_14,unaff_SS,local_10,unaff_SS,param_1,param_2,
                      (undefined2)param_3,uVar4,uVar5,uVar6,0);
      }
      else {
        join_0x00000008_0x00000000_ =
             FUN_1160_027c((long)*(int *)((int)*param_1 + 0x20),1,lVar3,param_1,param_2);
        FUN_1378_2a3e(param_1,param_2,join_0x00000008_0x00000000_,(undefined2)param_3,uVar4,uVar5,
                      uVar6);
        FUN_1130_0c7c(stack0xfffa);
      }
    }
    else {
      local_8 = (undefined1  [4])FUN_1138_03fa((param_3 >> 1) + param_3 + 1);
      if (local_8 != (undefined1  [4])0x0) {
        iVar1 = FUN_1088_0756(*(byte *)*(undefined4 *)&DAT_1610_07f2 & 1,(undefined2)param_3,local_8
                              ,uVar5,uVar6);
        *(undefined1 *)(iVar1 + local_8._0_2_) = 0;
        puVar2 = (uint *)0x1358;
        FUN_1358_0624(&local_e,unaff_SS,local_c,unaff_SS,local_4);
        if (local_e != local_c[0]) {
          puVar2 = (uint *)&UINT_1610_1740;
          SENDMESSAGE(0x1358,local_c[0],local_c[0],1,0x401);
        }
        SENDMESSAGE(puVar2,local_8,0,0x412);
        if (local_e != local_c[0]) {
          SENDMESSAGE((uint *)&UINT_1610_1740,local_c[0],local_e,1,0x401);
        }
        FUN_1138_005a(local_8);
        FUN_1378_009c(1,param_1,param_2);
      }
    }
  }
  return;
}


