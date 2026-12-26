
/* ==== FUN_004ca700 @ 004ca700 ==== 
 * signature: char __stdcall FUN_004ca700(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004ca700-004ca957
 */

char FUN_004ca700(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  char in_stack_00001701;
  char in_stack_00001710;
  int *in_stack_00001714;
  char in_stack_00001718;
  undefined4 in_stack_0000171c;
  undefined *in_stack_00001720;
  
  FUN_004ff9ec();
  puVar8 = (uint *)0x0;
  FUN_0042cd00(&param_1);
  if (in_stack_00001710 == '\0') {
    puVar8 = (uint *)*in_stack_00001714;
    iVar6 = FUN_00410d10(puVar8);
    uVar2 = iVar6 - *(int *)*puVar8;
    puVar8 = (uint *)FUN_00410fa0(uVar2,1);
    if (puVar8 == (uint *)0x0) goto LAB_004ca858;
    FID_conflict__memcpy
              ((void *)*puVar8,
               (void *)(**(int **)*in_stack_00001714 + (int)*(int **)*in_stack_00001714),uVar2);
    param_3 = *in_stack_00001714;
  }
  else {
    param_3 = *(int *)(DAT_005125d4 + 8);
  }
  if (param_3 == 0) {
    FUN_00410cf0((undefined4 *)&stack0x00000000);
    return '\0';
  }
  FUN_004ae210(&param_1);
  if (param_4 != 0) {
    FUN_00410990((undefined4 *)&stack0x0000064c);
    DAT_0050fee0 = '\0';
    do {
      uVar2 = FUN_004052e0((int)&param_1);
      uVar1 = DAT_0051261d;
      if ((char)uVar2 != '\0') {
        DAT_0051261d = uVar1;
        if (DAT_005125be == 0) {
          if (in_stack_00001710 == '\0') {
            FUN_004ae710(&param_1);
            if (in_stack_00001701 == '\0') {
              *in_stack_00001714 = param_3;
              FUN_00401360(puVar8);
              sVar3 = FUN_00410d10(puVar8);
              puVar4 = FUN_004f45d0((uint *)*in_stack_00001714,(void *)*puVar8,sVar3);
              *in_stack_00001714 = (int)puVar4;
              if (puVar4 != (uint *)0x0) {
                FUN_0040eb00(puVar8);
                if (DAT_0050fee0 == '\0') {
                  return '\0';
                }
                puVar5 = FUN_004161d0((uint *)*in_stack_00001714,1);
                if (puVar5 != (undefined4 *)0x0) {
                  FUN_0040eb00((uint *)*in_stack_00001714);
                  *in_stack_00001714 = (int)puVar5;
                  return DAT_0050fee0;
                }
                return DAT_0050fee0;
              }
            }
          }
          else {
            DAT_0051261d = 0;
            FUN_004ae7e0((int)&param_1,'\x01');
            DAT_0051261d = uVar1;
            if (in_stack_00001701 == '\0') {
              return DAT_0050fee0;
            }
          }
        }
        break;
      }
      FUN_00413410(&param_1);
      puVar5 = (undefined4 *)&stack0x0000064c;
      puVar7 = (undefined4 *)&stack0x00000c7c;
      for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar5 = (undefined4 *)&stack0x0000001c;
      puVar7 = (undefined4 *)&stack0x0000064c;
      for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      FUN_0041daf0((short *)&stack0x0000064c,(byte)DAT_00511068,DAT_0051106c,in_stack_00001718,
                   in_stack_0000171c,in_stack_00001720);
      FUN_004ae4e0((int)&param_1);
    } while (in_stack_00001701 == '\0');
  }
LAB_004ca858:
  FUN_00410cf0(&param_4);
  FUN_00410cf0((undefined4 *)&stack0x00000000);
  DAT_005125be = 0xff94;
  return '\0';
}


