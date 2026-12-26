
/* ==== FUN_1500_399c @ 1500:399c ==== 
 * signature: undefined __stdcall16far FUN_1500_399c(void)
 * body: 1500:399c-1500:39be;1500:39c0-1500:3a58;1500:3a5a-1500:3a99
 */

void __stdcall16far
FUN_1500_399c(undefined2 param_1,char param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)0x8784 < 2) {
    FUN_1500_64f4(0x19);
    return;
  }
  piVar1 = (int *)*(undefined4 *)0x8774;
  iVar3 = *(int *)0x877c - (*(int *)0x8784 * 8 - *piVar1);
  local_e = *(undefined4 *)(iVar3 + 8);
  local_a = *(undefined4 *)(iVar3 + 0xc);
  cVar2 = FUN_10d8_0c0c(&local_e,unaff_SS);
  if (cVar2 == '\0') {
    FUN_1500_64c2(local_e,(uint)local_a,(int)((ulong)local_a >> 0x10),0xb);
    return;
  }
  lVar4 = FUN_1060_0b22(0,0,(uint)local_a,(int)param_3,(int)((ulong)param_3 >> 0x10));
  if (lVar4 == 0) {
    local_6 = 0;
    if (param_2 == '\0') {
      if ((local_a._2_2_ != 0) ||
         (((uint)local_a != 0x96 &&
          ((0x96 < (uint)local_a ||
           (((cVar2 = (char)local_a, cVar2 != '[' && (cVar2 != 'u')) && (cVar2 != -0x7e))))))))
      goto LAB_1500_3a80;
    }
    else if (((local_a._2_2_ != 0) || ((uint)local_a < 0x5a)) ||
            ((1 < (uint)local_a - 0x5a && (uint)local_a != 0x5c &&
             (((uint)local_a != 0x82 &&
              (((uint)local_a - 0x82 < 0x14 || ((uint)local_a != 0x96 && (uint)local_a != 0x97))))))
            )) goto LAB_1500_3a80;
  }
  local_6 = 1;
LAB_1500_3a80:
  *param_4 = 4;
  ((undefined4 *)param_4)[1] = local_6;
  return;
}


