
/* ==== FUN_13c8_033c @ 13c8:033c ==== 
 * signature: undefined __stdcall16far FUN_13c8_033c(void)
 * body: 13c8:033c-13c8:0386;13c8:0388-13c8:046a;13c8:046c-13c8:0530;13c8:0532-13c8:0555
 */

int __stdcall16far FUN_13c8_033c(long *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  undefined1 local_118;
  undefined1 local_117;
  byte local_116;
  char local_115 [261];
  long local_10;
  undefined4 *local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  local_c = (undefined4 *)
            *(long *)(*(int *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 8) * 0x166 +
                      *DAT_1610_0cc8 + -0x1a);
  if (local_c == (undefined4 *)0x0) {
    *param_1 = 0;
  }
  else {
    local_10 = FUN_1120_08b2(0,0,4);
    if (local_10 == 0) {
      return -0x6c;
    }
    local_8 = 0;
    if (0 < *(long *)((int)*local_c + 8)) {
      local_6 = 0;
      do {
        iVar4 = *(int *)((int)*local_c + local_6 + 0x14);
        if (iVar4 < 1) {
          lVar2 = *(long *)*(undefined4 *)((int)*local_c + local_6 + 0x16);
          if (lVar2 == 0) {
            FUN_10c8_0396(&local_116,unaff_SS,0x39aa,0x1608);
          }
          else {
            FUN_1170_10a6(&local_116,unaff_SS,(int)lVar2,(int)((ulong)lVar2 >> 0x10));
          }
          local_118 = (undefined1)((uint)-iVar4 >> 8);
          uVar6 = (uint)(byte)-(char)iVar4;
LAB_13c8_04c8:
          local_117 = (undefined1)uVar6;
        }
        else {
          iVar5 = iVar4 * 0x166;
          cVar3 = FUN_1180_03a0(*DAT_1610_0cc8 + iVar5 + -0x138,((int *)DAT_1610_0cc8)[1]);
          if ((cVar3 == '\0') || (*(int *)((int)*(undefined4 *)DAT_1610_0cc8 + iVar5 + -0x130) != 0)
             ) {
            FUN_1170_0f02(&local_116,unaff_SS,
                          CONCAT22((int)((ulong)*(undefined4 *)DAT_1610_0cc8 >> 0x10),
                                   (int)*(undefined4 *)DAT_1610_0cc8 + iVar5 + -0x138));
          }
          else {
            FUN_10c8_0396(&local_116,unaff_SS,0x39b4,0x1608);
          }
          if (*(char *)((int)*(undefined4 *)DAT_1610_0cc8 + iVar5 + 0x12) == '\0') {
            local_4 = iVar4;
            uVar6 = FUN_1238_08a0(0,iVar4,param_3);
            if ((int)uVar6 < 1) {
              uVar6 = 1;
            }
            local_118 = (undefined1)(uVar6 >> 8);
            goto LAB_13c8_04c8;
          }
          local_117 = 0;
          local_118 = 0;
        }
        if (local_116 == 0xff) {
          pcVar7 = local_115;
          uVar6 = 0xffff;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            pcVar1 = pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (*pcVar1 != '\0');
          local_4 = ~uVar6 - 1;
        }
        else {
          local_4 = (uint)local_116;
        }
        iVar4 = FUN_11b8_0dba(local_4 + 4,(int)(local_4 + 4) >> 0xf,&local_118,unaff_SS,local_8,
                              local_10);
        if (iVar4 != 0) {
          return iVar4;
        }
        local_6 = local_6 + 6;
        local_8 = local_8 + 1;
      } while ((long)local_8 < *(long *)((int)*local_c + 8));
    }
    FUN_1120_09d8(local_10);
    *param_1 = local_10;
  }
  return 0;
}


