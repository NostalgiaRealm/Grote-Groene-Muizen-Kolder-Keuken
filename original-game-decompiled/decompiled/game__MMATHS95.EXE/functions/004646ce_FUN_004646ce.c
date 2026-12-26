
/* ==== FUN_004646ce @ 004646ce ==== 
 * signature: undefined __fastcall FUN_004646ce(undefined4 param_1, undefined2 param_2, undefined * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined * param_8)
 * body: 004646ce-004646cf
 */

void __fastcall
FUN_004646ce(undefined4 param_1,undefined2 param_2,undefined *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined *param_8)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  char *in_EAX;
  undefined3 extraout_var;
  uint *puVar6;
  int *unaff_EBX;
  
  cRam76008c8c = cRam76008c8c + (char)((uint)unaff_EBX >> 8);
  cVar3 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  *in_EAX = *in_EAX + cVar3;
  iVar1 = *unaff_EBX + *unaff_EBX + *unaff_EBX;
  *unaff_EBX = (int)(in_EAX + *unaff_EBX + iVar1);
  uVar4 = in(param_2);
  bVar5 = FUN_00464690((int *)(CONCAT31((int3)((uint)(in_EAX + *unaff_EBX + iVar1) >> 8),uVar4) |
                              0x56));
  puVar2 = param_8;
  if (CONCAT31(extraout_var,bVar5) != 0) {
    param_5 = *(undefined4 *)(param_8 + 0x14);
    param_4 = *(undefined4 *)(param_8 + 0x10);
    puVar6 = (uint *)FUN_0040f800();
    FUN_00401700(&param_3);
    FUN_00401750(puVar2);
    param_4 = CONCAT22(param_5._2_2_ + -0xf,(short)param_5 + -0xf);
    FUN_0040e1f0((int *)puVar6);
    FUN_00402650((undefined2 *)&param_4);
    FUN_0045c8e0(puVar2);
    FUN_0040e190(puVar6);
    FUN_004100a0(puVar6);
    FUN_00401750(param_3);
  }
  return;
}


