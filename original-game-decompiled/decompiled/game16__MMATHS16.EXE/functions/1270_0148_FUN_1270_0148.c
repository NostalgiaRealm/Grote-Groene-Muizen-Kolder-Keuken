
/* ==== FUN_1270_0148 @ 1270:0148 ==== 
 * signature: undefined __stdcall16far FUN_1270_0148(void)
 * body: 1270:0148-1270:018a;1270:018c-1270:0277
 */

void __stdcall16far
FUN_1270_0148(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8,
             undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
             undefined4 param_13)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_12 [8];
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_a = 0;
  local_8 = *(int *)((int)*param_1 + 10);
  if (local_8 == DAT_1610_080c) {
    uVar1 = *(undefined4 *)((int)*param_1 + 6);
    local_8 = CREATERECTRGN(unaff_CS,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
    local_a = (uint)(local_8 != 0);
    unaff_CS = (uint *)&UINT_1610_1740;
  }
  GETCLIPBOX(unaff_CS,local_12,unaff_SS);
  local_6 = CREATERECTRGNINDIRECT((uint *)&UINT_1610_1740,local_12);
  iVar3 = 0;
  uVar4 = 0;
  iVar2 = CREATERECTRGN((uint *)&UINT_1610_1740,0,0);
  local_4 = iVar2;
  if (((local_8 != 0) && (iVar2 != 0)) && (local_6 != 0)) {
    COMBINERGN((uint *)&UINT_1610_1740,1,local_6,local_8);
    iVar3 = iVar2;
  }
  SAVEDC((uint *)&UINT_1610_1740,DAT_1610_07f6,iVar3,uVar4);
  if (local_4 != 0) {
    SELECTCLIPRGN((uint *)&UINT_1610_1740,local_4);
  }
  uVar4 = (undefined2)((ulong)param_13 >> 0x10);
  iVar3 = (int)param_13;
  if ((*(byte *)(iVar3 + 0x32) & 0x20) == 0) {
    FUN_1200_185c(param_3,CONCAT22(param_5,param_4),CONCAT22(param_7,param_6),param_8,param_9,
                  param_10,param_11,param_12,iVar3,uVar4);
  }
  else {
    FUN_1040_0088(CONCAT22(param_6,param_5),param_8,param_9,param_10,param_11,iVar3,uVar4);
  }
  iVar3 = -1;
  uVar4 = DAT_1610_07f6;
  RESTOREDC();
  if (local_a != 0) {
    iVar3 = local_8;
    DELETEOBJECT();
  }
  if (local_4 != 0) {
    DELETEOBJECT((uint *)&UINT_1610_1740,local_4,iVar3,uVar4);
  }
  if (local_6 != 0) {
    DELETEOBJECT((uint *)&UINT_1610_1740,local_6,iVar3,uVar4);
  }
  return;
}


