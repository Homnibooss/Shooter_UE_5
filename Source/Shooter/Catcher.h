// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "MainCharacter.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "Catcher.generated.h"

/**
 * 
 */
UCLASS()
class SHOOTER_API ACatcher : public AMainCharacter
{
	GENERATED_BODY()

public:
	
	ACatcher();

	UPROPERTY(VisibleAnywhere)
	USpringArmComponent* SpringArm;

	UPROPERTY(VisibleAnywhere)
	UCameraComponent* Camera;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "JumpAnimation")
	UAnimMontage* JumpAnimation;


	virtual void SetupPlayerInputComponent(class UInputComponent* MyPlayerInput) override;

	void MoveForwardBackward(float Value);

	void MoveRightLeft(float Value);

	void Jump();
	void StopJump();
};
