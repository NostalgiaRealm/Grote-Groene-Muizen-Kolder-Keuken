
/* ==== FUN_13e0_0abc @ 13e0:0abc ==== 
 * signature: undefined __stdcall16far FUN_13e0_0abc(void)
 * body: 13e0:0abc-13e0:0b30;13e0:0b32-13e0:0c38;13e0:0c3a-13e0:0c5d
 */

void __stdcall16far FUN_13e0_0abc(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  undefined2 uVar7;
  int unaff_SS;
  undefined1 local_31e [262];
  undefined1 local_218 [262];
  byte local_112;
  char local_111 [263];
  int local_a;
  int local_8;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)param_4 >> 0x10);
  piVar5 = (int *)param_4;
  iVar2 = *param_4;
  local_a = piVar5[1];
  FUN_13e0_0a62(iVar2,local_a);
  (piVar5 + 0xd)[0] = 1;
  (piVar5 + 0xd)[1] = 0;
  if (param_3 != (undefined4 *)0x0) {
    if (param_1 == 2) {
      local_6 = FUN_1068_0574(param_3);
    }
    else {
      local_6 = FUN_1018_045e(param_3);
    }
    cVar3 = FUN_1420_0a4a(local_6);
    if (cVar3 != '\0') {
      if (param_1 == 2) {
        FUN_1010_0446(&local_8,unaff_SS,param_3);
      }
      else if (unaff_SS != 0 || &stack0x0000 != (undefined1 *)0x8) {
        cVar3 = FUN_1128_0000(param_3);
        local_8 = (int)cVar3;
      }
      DAT_1610_2d6a = FUN_1370_1ee4((int)*param_3,(int)((ulong)*param_3 >> 0x10),param_2,local_6);
      if (param_1 == 2) {
        FUN_1010_0474(&local_8,unaff_SS,param_3);
      }
      else if (unaff_SS != 0 || &stack0x0000 != (undefined1 *)0x8) {
        FUN_1128_0050();
      }
      if (DAT_1610_2d6a == 0) {
        (piVar5 + 0xd)[0] = 0;
        (piVar5 + 0xd)[1] = 0;
        cVar3 = FUN_13e0_07d6(iVar2,local_a);
        if (cVar3 != '\0') {
          FUN_1260_036c(0x2bca0001,&local_112,unaff_SS);
          FUN_1260_036c((int)*(char *)(iVar2 + 0xe),0x3aa2,local_218,unaff_SS);
          FUN_1420_0eec(&local_112,unaff_SS,0x9e0,0x1610,local_218,unaff_SS);
          local_31e[0] = 0;
          FUN_11e0_0e4a(0x106,0,local_31e,unaff_SS,1,iVar2,local_a);
          FUN_1420_0eec(&local_112,unaff_SS,0x9e4,0x1610,local_31e,unaff_SS);
          if (local_112 == 0xff) {
            pcVar6 = local_111;
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar1 = pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (*pcVar1 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)local_112;
          }
          FUN_1370_1ee4(local_111,unaff_SS,0x54455854,uVar4,(int)uVar4 >> 0xf);
        }
      }
    }
  }
  return;
}


