
/* ==== FUN_1418_1f94 @ 1418:1f94 ==== 
 * signature: undefined __stdcall16far FUN_1418_1f94(void)
 * body: 1418:1f94-1418:2044;1418:2046-1418:2129
 */

int __stdcall16far FUN_1418_1f94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_5c [4];
  undefined4 local_58;
  undefined2 local_54;
  ulong local_46;
  uint local_36;
  int local_26 [2];
  undefined4 local_22;
  long local_1e;
  undefined2 local_1a;
  undefined2 local_18;
  undefined4 local_16;
  uint local_12;
  int local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = FUN_1210_0bcc(0,param_1,local_26,unaff_SS,local_5c,unaff_SS,(int)param_2,uVar5,0,0);
  iVar2 = local_8;
  if (iVar1 == 0) {
    local_10 = (int)local_36 >> 0xf;
    local_12 = local_36;
    local_16 = local_58;
    local_1a = local_54;
    local_18 = 0;
    uVar4 = local_10 + (uint)(0xfff8 < local_36);
    local_e = (int)(CONCAT12((uVar4 >> 2 & 1) != 0,
                             (int)(CONCAT12((uVar4 >> 1 & 1) != 0,
                                            (int)(CONCAT12((uVar4 & 1) != 0,local_36 + 7) >> 1)) >>
                                  1)) >> 1) * (int)local_58;
    iVar1 = (int)((qword)local_e * (qword)local_46 >> 0x20);
    local_c = (long)((qword)local_e * (qword)local_46);
    uVar6 = 2;
    local_1e = local_c + 0x2c;
    iVar2 = GLOBALALLOC(0x1210,local_1e);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)GLOBALLOCK((uint *)&UINT_1610_1740,iVar2,uVar6);
      local_22 = (long *)CONCAT22(iVar1,puVar3);
      if (iVar1 == 0 && puVar3 == (undefined4 *)0x0) {
        if (iVar2 != 0) {
          GLOBALFREE((uint *)&UINT_1610_1740,iVar2);
          iVar2 = 0;
        }
      }
      else {
        *local_22 = DAT_1610_0a72;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 1);
        *local_22 = local_1e;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 2);
        *local_22 = DAT_1610_0a77;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 3);
        *local_22 = DAT_1610_0a7c;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 4);
        *local_22 = 0x10;
        *(undefined2 *)(puVar3 + 5) = 1;
        *(undefined2 *)((int)puVar3 + 0x16) = (undefined2)local_16;
        *(undefined2 *)(puVar3 + 6) = local_1a;
        *(undefined2 *)((int)puVar3 + 0x1a) = 0;
        *(uint *)(puVar3 + 8) = local_e;
        puVar3[7] = puVar3[6] * (ulong)local_e;
        *(uint *)((int)puVar3 + 0x22) = local_12;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 9);
        *local_22 = DAT_1610_0a81;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 10);
        *local_22 = local_c;
        local_22 = (long *)CONCAT22(iVar1,puVar3 + 0xb);
        local_4 = iVar1;
        FUN_1088_057a((int)local_c,local_c._2_2_,local_22,local_26[0] + (int)param_2,uVar5);
      }
    }
  }
  return iVar2;
}


