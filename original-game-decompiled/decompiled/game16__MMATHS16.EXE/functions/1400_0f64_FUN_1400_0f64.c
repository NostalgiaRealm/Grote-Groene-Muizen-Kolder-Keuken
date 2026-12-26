
/* ==== FUN_1400_0f64 @ 1400:0f64 ==== 
 * signature: undefined __stdcall16far FUN_1400_0f64(void)
 * body: 1400:0f64-1400:1002;1400:1004-1400:1092;1400:1094-1400:10a3
 */

uint __stdcall16far FUN_1400_0f64(undefined2 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int *in_AX;
  int iVar3;
  undefined2 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_16;
  undefined4 local_12;
  int *local_c;
  ulong local_a;
  
  local_c = (int *)0x1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  local_16 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (0 < *(int *)(local_16 + 8)) {
    iVar3 = 0x18;
    do {
      local_12 = ZEXT24(local_c);
      iVar1 = *(int *)(*(int *)(iVar3 + local_16 + 8) * 0x166 + *DAT_1610_0cc8 + 4);
joined_r0x14000faf:
      if (iVar1 != 0) {
        local_12 = CONCAT22(iVar1,(undefined2)local_12);
        piVar5 = (int *)FUN_1010_0122((undefined2)local_12,iVar1);
        uVar4 = (undefined2)((ulong)piVar5 >> 0x10);
        in_AX = (int *)piVar5;
        if (piVar5 == (int *)0x0) break;
        uVar6 = FUN_1010_0122(local_12);
        iVar1 = *(int *)((int)uVar6 + 10);
        if ((in_AX[6] & 0x114U) == 0) {
          if (in_AX[1] == 0 && *piVar5 == 0) {
            local_a = 0;
          }
          else {
            local_a = (ulong)(*(byte *)((int)**(undefined4 **)piVar5 + 0xc) & 0xc);
          }
          if ((long)param_3 == local_a) {
            if ((char)in_AX[7] == '\n') {
              cVar2 = FUN_13d0_0000(piVar5);
              if (cVar2 == '\0') goto joined_r0x14000faf;
            }
            else if ((*(byte *)((int)in_AX + 0xd) & 8) == 0) {
              FUN_1390_082a(local_12);
              goto joined_r0x14000faf;
            }
            FUN_1170_01d2(0xd,local_12);
            uVar4 = FUN_1060_0cea(param_1,param_2);
            if ((char)uVar4 != '\0') {
              return (uint)CONCAT31((uint3)(byte)((uint)uVar4 >> 8),1);
            }
          }
        }
        goto joined_r0x14000faf;
      }
      iVar3 = iVar3 + 0x18;
      in_AX = (int *)((int)local_c + 1);
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      local_16 = (int)*(undefined4 *)*DAT_1610_29f0;
      local_c = in_AX;
    } while ((int)in_AX <= *(int *)(local_16 + 8));
  }
  return (uint)in_AX & 0xff00;
}


