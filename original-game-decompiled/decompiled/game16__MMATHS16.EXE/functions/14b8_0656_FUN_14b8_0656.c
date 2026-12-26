
/* ==== FUN_14b8_0656 @ 14b8:0656 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0656(void)
 * body: 14b8:0656-14b8:074b
 */

void __stdcall16far
FUN_14b8_0656(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 param_5,undefined4 param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  iVar1 = FUN_14b8_0080(param_6);
  if (-1 < iVar1) {
    local_e = param_1[1];
    local_a = param_1[3];
    local_c = *param_1;
    local_8 = param_1[2];
    MOVEWINDOW(unaff_CS,1,local_8 - local_c,local_a - local_e,local_c,local_e);
    local_16 = param_4[1];
    local_12 = param_4[3];
    local_14 = *param_4;
    local_10 = param_4[2];
    OFFSETRECT((uint *)&UINT_1610_1740,-local_c,-local_e,&local_16);
    if (param_3 != (undefined2 *)0x0) {
      uVar3 = (undefined2)((ulong)param_3 >> 0x10);
      puVar2 = (undefined2 *)param_3;
      local_1e = puVar2[1];
      local_1a = puVar2[3];
      local_1c = *param_3;
      local_18 = puVar2[2];
      OFFSETRECT((uint *)&UINT_1610_1740,-local_c,-local_e,&local_1e);
    }
    FUN_1008_6b42(param_6,&local_16);
  }
  return;
}


