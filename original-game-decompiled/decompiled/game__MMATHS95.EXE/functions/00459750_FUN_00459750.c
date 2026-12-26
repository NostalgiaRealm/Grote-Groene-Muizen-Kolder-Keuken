
/* ==== FUN_00459750 @ 00459750 ==== 
 * signature: undefined4 __stdcall FUN_00459750(ushort param_1, LPCSTR param_2, LONG param_3, int param_4)
 * body: 00459750-004597da
 */

undefined4 FUN_00459750(ushort param_1,LPCSTR param_2,LONG param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 in_EAX;
  undefined2 uVar4;
  undefined2 extraout_var;
  undefined4 unaff_ESI;
  uint uVar5;
  
  puVar2 = DAT_005124ac;
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  sVar3 = 1;
  if (param_2 != (LPCSTR)0x0) {
    uVar5 = CONCAT22((short)((uint)unaff_ESI >> 0x10),param_1);
    if (*(ushort *)(DAT_005124ac + 1) <= param_1) {
      return CONCAT22((short)((uint)DAT_005124ac >> 0x10),3);
    }
    iVar1 = (uint)param_1 * 0xfe;
    if (*(int *)((int)DAT_005124ac + iVar1 + 0x1a) != 0) {
      (*DAT_00512504)(*DAT_005124ac,uVar5,0xffffffff);
      *(undefined4 *)((int)puVar2 + iVar1 + 0x1a) = 0;
    }
    *(undefined4 *)((int)puVar2 + iVar1 + 0x26) = 0;
    sVar3 = FUN_00459360(uVar5,param_2,param_3,(uint)(param_4 == 1));
    FUN_004352b0();
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,sVar3);
}


