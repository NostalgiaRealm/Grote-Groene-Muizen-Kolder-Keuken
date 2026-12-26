
/* ==== FUN_1400_036e @ 1400:036e ==== 
 * signature: undefined __stdcall16far FUN_1400_036e(void)
 * body: 1400:036e-1400:044a;1400:044c-1400:04dc;1400:04de-1400:0501
 */

undefined2 __stdcall16far FUN_1400_036e(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  lVar6 = FUN_1010_02c0(param_1);
  local_8 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar3 = (int)lVar6;
  if (lVar6 != 0) {
    uVar5 = (uint)param_1 | param_1._2_2_ >> 0xf;
    local_12 = CONCAT22(uVar5,param_1._2_2_);
    iVar4 = FUN_10a0_0a08(param_1._2_2_,uVar5,*param_2);
    if ((iVar4 == 0) &&
       (FUN_11e0_0672(local_12,*param_2),
       *(int *)((int)param_2 + 6) != 0 || *(int *)(param_2 + 1) != 0)) {
      local_6 = FUN_1040_0ab2(0,0,0x150000,param_1);
      puVar1 = (uint *)(param_2 + 2);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + (uint)local_6;
      *(int *)((int)param_2 + 10) =
           *(int *)((int)param_2 + 10) + (int)((ulong)local_6 >> 0x10) +
           (uint)CARRY2(uVar5,(uint)local_6);
      iVar4 = FUN_1050_05e8();
      if ((iVar4 != 0) && (cVar2 = FUN_1050_2096(), cVar2 != '\0')) {
        FUN_1218_0c8c();
        FUN_1090_0680();
      }
      cVar2 = FUN_1060_0cea();
      if (cVar2 == '\0') {
        return 0;
      }
      local_6 = FUN_13d8_0584(param_1,iVar3,local_8);
      FUN_1078_1500(&local_e,unaff_SS,local_6,(uint)param_1,(int)(uint)param_1 >> 0xf,param_2[1]);
      FUN_1388_017a(local_6,(uint)param_1,(int)(uint)param_1 >> 0xf,param_1._2_2_,
                    (uint)param_1 | param_1._2_2_ >> 0xf,local_e,param_2[1]);
      if (*(char *)(iVar3 + 0xe) == '\x02') {
        if (*(int *)(iVar3 + 0x16) == 0 && *(int *)(iVar3 + 0x14) == 0) {
          *(undefined2 *)(param_2 + 3) = 1;
        }
        else {
          cVar2 = FUN_1400_02ea(param_1,*(undefined4 *)(iVar3 + 0x14),param_2,param_3);
          if (cVar2 == '\0') {
            return 0;
          }
        }
      }
      if (*(char *)(iVar3 + 0xe) == '\n') {
        *(undefined2 *)((int)param_2 + 0xe) = 1;
      }
    }
  }
  return 1;
}


