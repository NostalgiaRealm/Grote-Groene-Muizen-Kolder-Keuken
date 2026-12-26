
/* ==== FUN_1270_0ee0 @ 1270:0ee0 ==== 
 * signature: undefined __stdcall16far FUN_1270_0ee0(void)
 * body: 1270:0ee0-1270:0ef6;1270:0ef8-1270:0fcf
 */

undefined2 __stdcall16far FUN_1270_0ee0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  iVar1 = FUN_1270_0dc4();
  if (iVar1 != 0) {
    uVar4 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = (int)param_3;
    iVar1 = FUN_10b8_0582();
    if (iVar1 == 8) {
      DAT_1610_0678 = (*DAT_1610_2978)();
      if (DAT_1610_0678 != 0) {
        puVar2 = (undefined4 *)FUN_1130_05c4(0x428);
        DAT_1610_297c = (undefined4 *)CONCAT22(in_DX,puVar2);
        (*DAT_1610_2974)(0x1130,*DAT_1610_297c);
        *(long *)((int)*DAT_1610_297c + 4) = (long)param_2;
        uVar5 = (undefined2)((ulong)*DAT_1610_297c >> 0x10);
        iVar1 = (int)*DAT_1610_297c;
        *(long *)(iVar1 + 8) = *(long *)(iVar1 + 8) * (long)param_1;
        iVar1 = (*DAT_1610_2970)(0x1130,&local_6);
        if (iVar1 != 0) {
          DAT_1610_067a = SELECTOBJECT();
          *(undefined4 *)(iVar3 + 0x40) = DAT_1610_297c;
          *(undefined4 *)(iVar3 + 0x3c) = 0;
          *(undefined4 *)(iVar3 + 0x44) = local_6;
          FUN_11f0_032a(DAT_1610_0650,DAT_1610_0678);
          *(byte *)(iVar3 + 0x32) = *(byte *)(iVar3 + 0x32) | 0x20;
          return 1;
        }
      }
    }
  }
  return 0;
}


