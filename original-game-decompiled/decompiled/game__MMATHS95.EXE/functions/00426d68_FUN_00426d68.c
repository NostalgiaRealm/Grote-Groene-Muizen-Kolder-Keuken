
/* ==== FUN_00426d68 @ 00426d68 ==== 
 * signature: undefined4 __fastcall FUN_00426d68(byte * param_1, char * param_2)
 * body: 00426d68-00426d6b
 */

undefined4 __fastcall FUN_00426d68(byte *param_1,char *param_2)

{
  uint uVar1;
  char cVar2;
  char *in_EAX;
  int iVar3;
  uint *puVar4;
  int *unaff_EBX;
  int unaff_ESI;
  
  cVar2 = (char)in_EAX;
  *in_EAX = *in_EAX + cVar2;
  *in_EAX = *in_EAX + cVar2;
  *(char **)param_1 = in_EAX + *(int *)param_1;
  *(char **)param_1 = in_EAX + *(int *)param_1;
  *(char **)param_1 = in_EAX + *(int *)param_1;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar2 + *param_2 + *param_2) + *unaff_EBX + *unaff_EBX
          + *unaff_EBX + *unaff_EBX;
  *param_1 = *param_1 | (byte)param_1;
  puVar4 = (uint *)(CONCAT31((int3)((uint)iVar3 >> 8),(char)iVar3 + '\x05') | 0xe0e0d0d);
  *(char *)puVar4 = (char)*puVar4 + (char)puVar4;
  *(char *)(unaff_ESI + 0x3d) = *(char *)(unaff_ESI + 0x3d) + (char)((uint)puVar4 >> 8);
  uVar1 = *puVar4;
  *puVar4 = (uint)(*puVar4 + (int)puVar4);
  return CONCAT31((int3)((uint)puVar4 >> 8),CARRY4(uVar1,(uint)puVar4));
}


